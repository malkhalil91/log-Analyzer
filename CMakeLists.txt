#Min cmake version
cmake_minimum_required(VERSION 3.10)

#project name
project(LogAnalyzer)

#c++ standard
set(CMAKE_CXX_STANDARD 17)

#find OpenMP
find_package(OpenMP REQUIRED)

#executable name and source file
add_executable(log_analyzer
                src/main.cpp
                src/LogFileReader.cpp
                )


#link OpenMP
target_link_libraries(log_analyzer OpenMP::OpenMP_CXX)

#include directories
target_include_directories(log_analyzer PRIVATE include)