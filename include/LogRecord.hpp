//Represents a single log entry. Holds raw line, parsed fields, and can produce SQL insert statements.

#if !defined(LOGRECORD_HPP)
#define LOGRECORD_HPP
#include <string>


// magic happens here
struct  LogRecord
{
    /* data */
    std::string logDate;
    std::string logTime;
    std::string logLevel;
    std::string logMsg;
};

#endif
