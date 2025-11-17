//Handles reading log files line by line and creates LogRecord objects.
#if !defined(LOGFILEREADER_HPP)
#define LOGFILEREADER_HPP

#include <string>
#include <vector>

#include "LogRecord.hpp"

class logFileReader {
    

    public:
        logFileReader(const std::string& fileName );
        ~logFileReader();
        std::vector<LogRecord> readAllRecords(); 
        LogRecord lineParser(const std::string& line);
    private:
        std::string fileName;
        std::vector<LogRecord> logs;
};
#endif