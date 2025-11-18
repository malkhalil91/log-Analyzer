//Represents a single log entry. Holds raw line, parsed fields, and can produce SQL insert statements.

#if !defined(LOGRECORD_HPP)
#define LOGRECORD_HPP

// magic happens here
struct  LogRecord
{
    /* data */
    std::string logDate;
    std::string logTime;
    std::string logLevel;
    std::string logMsg;
    bool isValid() const{ // const: the function does not change teh state of the object, just read
        return !logDate.empty() && !logTime.empty()&& !logLevel.empty() && !logMsg.empty();

    }
};

#endif
