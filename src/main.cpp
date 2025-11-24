#include <iostream>
#include <chrono>
#include "LogFileReader.hpp"
//#include <sys/sysctl.h>
#include <unistd.h>

//Always filter in the SELECT query whenever possible.

using namespace std;

// int getPerformanceCores() {
//     int perfCores = 0;
//     size_t size = sizeof(perfCores);
//     sysctlbyname("hw.perflevel0.physicalcpu", &perfCores, &size, NULL, 0);
//     return perfCores;
// }


int main (int argc, char* argv[]){

  //  int pCores = getPerformanceCores();
  //   std::cout << "Performance cores: " << pCores << "\n";
    
  //   // Set OpenMP to use only P-cores
  //   omp_set_num_threads(pCores);
    
    // Rest of your code...
////////////////
long nprocs = sysconf(_SC_NPROCESSORS_ONLN);
    if (nprocs < 1) {
        std::cerr << "Could not determine CPU count" << std::endl;
        return 1;
    }
    std::cout << "CPU cores: " << nprocs << std::endl;
    /////

    //check command line arguments
    if (argc < 2) {
        cout <<"Usage: ./log_analyzer <filename>"<<endl;
        return 1;
    }

    string fileName = argv[1];

    // start timing:
    auto start = chrono::high_resolution_clock::now();

    logFileReader reader(fileName);

    vector<LogRecord> records = reader.readAllRecords();
    
    // End timing
    auto end = std::chrono::high_resolution_clock::now();
    auto duration = std::chrono::duration_cast<std::chrono::milliseconds>(end - start);
    
    std::cout << "\n=== Results ===\n";
    std::cout << "Total records: " << records.size() << "\n";
    std::cout << "Time taken: " << duration.count() << " ms\n";
    std::cout << "Records/second: " << (records.size() * 1000.0 / duration.count()) << "\n";
    
  
 return 0;
}