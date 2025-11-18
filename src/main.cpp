#include <iostream>
#include <fstream>
#include <string>
//Always filter in the SELECT query whenever possible.

using namespace std;

int main (int argc, char* argv[]){

    //check command line arguments
    // if (argc<2){
    //     cout <<"Usage: ./log_analyzer <filename>"<<endl;
    //     return 1;
    // }
    // string fileName = argv[1];
  
  
    // string fileName2 = "resources/log.log";

    // string logLine;
    // int totalLines=0;// always initialize to avoid garbage values
    // int errorCount=0;
    // int infoCount=0;
    // int warningCount=0;
    // int otherType=0;

    // ifstream logFile(fileName2);

    // if (!logFile.is_open()){
    //     cout<< "ERROR... CANNOT OPEN LOG FILE: "<<fileName2<<endl;
    //     return 1;
    // }

    // try {
    //     cout<<"********** PARSING STARTED ********"<<endl;
    //     while(getline(logFile, logLine)){
    //         cout<<"Date:  "<<logLine.substr(0,10)<<endl;
    //         cout<<"Time:  "<<logLine.substr(12,11)<<endl;
    //         if (logLine.find("ERROR")!=string::npos){
    //             errorCount++;
    //         }
    //         else if (logLine.find("WARN")!=string::npos){
    //             warningCount++;
    //         }
    //         else if (logLine.find("INFO")!=string::npos) {
    //             infoCount++;
    //         } else {
    //             otherType++;
    //         }
    //     totalLines++;
    //     }
    //     logFile.close();    
    // }
    // catch (const exception& e) { // exception e: catch by value -> creates a copy (expensive, can cause slicing)
    //     cout << " ERROR PARSING LOG FILE..."<<e.what()<<endl;
    // }

    // cout << "Total Lines:  "<< totalLines<<endl;
    // cout << "Total Errors:  "<< errorCount<<endl;
    // cout << "Total Warnings:  "<< warningCount<<endl;
    // cout << "Total Info:  "<< infoCount<<endl;
    // cout << "Total Other:  "<< otherType<<endl;

    

  return 0;
}