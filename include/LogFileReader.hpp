//Handles reading log files line by line and creates LogRecord objects.

#include <string>
#include <vector>

#include "LogRecord.hpp"

class logReader {
    

    public:
        logReader(const std::string& fileName );
        std::vector<LogRecord> getAllRecords();
        ~logReader();

    
    private:
        std::string fileName;
};