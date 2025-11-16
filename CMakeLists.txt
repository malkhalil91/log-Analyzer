#Min cmake version
cmake_minimum_required(VERSION 3.10)

#project name
project(LogAnalyzer)

#c++ standard
set(CMAKE_CXX_STANDARD 17)

#executable name and source file
add_executable(log_analyzer
                src/main.cpp)

#enable threading
find_package( Thread REQUIRED)
target_link_libraries(log_analyzer Thread::Threads)