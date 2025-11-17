#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include "LogFileReader.hpp"
#include "LogRecord.hpp"

logFileReader::logFileReader(const std::string& fileName):fileName(fileName), logs(){}

logFileReader:: ~logFileReader(){}

std::vector<LogRecord> logFileReader::readAllRecords(){
    //code for getting all records
   // ifstream logFile(fileName);
   std::ifstream logFileStream(fileName);
   std::string logLine;

   if (!logFileStream.is_open()){
        std::cerr<< "ERROR... CANNOT OPEN LOG FILE: "<<fileName<<"\n";
        return;
    }
    
    while(getline(logFileStream, logLine)){
        logs.push_back(lineParser(logLine));
    }
}

LogRecord logFileReader::lineParser(const std::string& line)
{
    LogRecord record;
    record.logDate="";
    record.logLevel = "";
    record.logMsg = "";
    record.logTime = "";

    return record;
}