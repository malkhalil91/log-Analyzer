#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include "LogFileReader.hpp"
#include "LogRecord.hpp"
#include <omp.h>

 logFileReader::logFileReader(const std::string& fileName, std::size_t batchSize):fileName(fileName), BATCH_SIZE(batchSize){}

logFileReader:: ~logFileReader(){}

std::vector<LogRecord> logFileReader::readAllRecords(){

    
   std::ifstream logFileStream(fileName);
   std::vector<LogRecord> allRecords; // store all records.

   std::vector<std::string> linesBatch; // lines batch
   std::string logLine;


   if (!logFileStream.is_open()){
        std::cerr<< "ERROR... CANNOT OPEN LOG FILE: "<< fileName <<"\n";
        return allRecords;
    }

    linesBatch.reserve(BATCH_SIZE); //pre-allocate memory for efficiency

    while(true){
        // Step 1: read a batch of lines - sequential-
        linesBatch.clear();

        while(getline(logFileStream, logLine) && linesBatch.size()< BATCH_SIZE){
            linesBatch.push_back(logLine);
        }

        if(linesBatch.empty()){ // if no lines read
            break;
        }

        // Step2: parse batch >> parallel in openMP
        std::vector<LogRecord> batchRecords(linesBatch.size()); // pre allocate 

        #pragma omp parallel for
        for (size_t i = 0; i<linesBatch.size(); i++){
            // each thread work and write with different index 
            batchRecords[i] = lineParser(linesBatch[i]);  
        }

        //Step 3: collect and validate records 
        for (const auto& record : batchRecords){
            if (record.isValid()){
                allRecords.push_back(record);
            }
        }

        // pending: insert to db
        // insertToDb(batchRecords);

        // case: if read fewer lines than BATCH_SIZE, the end of file reached > stop
        if(linesBatch.size() < BATCH_SIZE){
            break;
        }
    }

    logFileStream.close();

    std::cout << "Total valid records parsed: " << allRecords.size() << "\n";
    return allRecords;
}


//////////
volatile long fib(int n) {
    if (n <= 1) return n;
    long a = 0, b = 1, c;
    for (int i = 2; i <= n; i++) {
        c = a + b;
        a = b;
        b = c;
    }
    return b;
}
/////////
LogRecord logFileReader::lineParser(const std::string& line)
{
    LogRecord record;  
    size_t dateP = line.find(" ", 0);
    size_t timeP = line.find(" ", dateP+1);
    size_t levelP = line.find(" ", timeP+1);
    // size_t: unsigned int, using int might cause issues

    if (dateP == std::string::npos ||
        timeP == std::string::npos ||
        levelP == std::string::npos) {
         std::cerr << "Error, line malformed... skipping: "<<line<<"\n";
         return LogRecord(); // returns empty record
    }
   
    record.logDate  = line.substr(0, dateP);  
    // from start to first space → date
    record.logTime  = line.substr(dateP + 1, timeP - (dateP + 1));  
    // from after first space, length = distance to second space
    record.logLevel = line.substr(timeP + 1, levelP - (timeP + 1));  
    // from after second space, length = distance to third space
    record.logMsg   = line.substr(levelP + 1);  
    // from after third space → rest of line

    
    for (int i = 0; i < 1000; i++) {
         volatile long result = fib(30); // adjust 30 for more/less workload
    }

    return record;
}


