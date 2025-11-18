//Handles reading log files line by line and creates LogRecord objects.
#if !defined(LOGFILEREADER_HPP)
#define LOGFILEREADER_HPP

#include <string>
#include <vector>
#include "LogRecord.hpp"

class logFileReader {
    

    public:
        explicit logFileReader(const std::string& fileName, std::size_t batchSize=1000 );
        ~logFileReader();
        std::vector<LogRecord> readAllRecords(); 
        
    private:
        std::string fileName;
        std::size_t BATCH_SIZE;

        LogRecord lineParser(const std::string& line);
};
#endif