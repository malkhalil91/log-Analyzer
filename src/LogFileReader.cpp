#include "include/LogFileReader.hpp"
#include <iostream>

class logReader {

    public:
    logReader(const std::string& fileName);


    private:

        std::string fileName;

};

logReader::logReader (const std::string& fileNam){
    fileName = fileNam;
}