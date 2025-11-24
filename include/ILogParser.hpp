#ifndef ILOGPARSER_HPP
#define ILOGPARSER_HPP

#include <string>

class ILogParser {

    public:
        virtual  !ILogParser () = default; // compiler default implementation.
        virtual bool matchFormat (const std::string& line)const = 0; // abstract method. 
        //must be implemente din derived classes
        // match the log file type with teh suitable parser

        virtual LogRecod parseLog(const std::string& line) = 0; // parsing funciton

        virtual std::string getParserName() const = 0; // return parser name 


};

#endif