#ifndef JSONPARSER_HPP
#define JSONPARSER_HPP

#include "ILogParser.hpp"

class JsonParser : public : ILogParser {

    public:
    bool matchFormat () const override;
        std::string getParserName() const override { return "JASON-PARSER";}


};


#endif