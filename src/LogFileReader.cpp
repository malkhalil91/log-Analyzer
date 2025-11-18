#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include "LogFileReader.hpp"
#include "LogRecord.hpp"
#include <omp.h>

 logFileReader::logFileReader(const std::string& fileName, std::size_t batchSize):fileName(fileName), BATCH_SIZE(batchSize){}

logFileReader:: ~logFileReader(){}

void logFileReader::readAllRecords(){
   std::ifstream logFileStream(fileName);
   std::string logLine;
   logs.reserve(BATCH_SIZE);// preallocate memory 

   if (!logFileStream.is_open()){
        std::cerr<< "ERROR... CANNOT OPEN LOG FILE: "<<fileName<<"\n";
        return;
    }
    // #pragma omp parallel
    while(getline(logFileStream, logLine)){

        //#pragma omp section
        logs.push_back(lineParser(logLine));
       
        if(logs.size()==BATCH_SIZE){
            //process batch to db
            // insertToDb(logs);
            logs.clear();
        }
    }
    if(!logs.empty()){// handle leftover records
        // insertToDb(logs);
    }
}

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
    return record;
}