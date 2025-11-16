Logs:
    - Web Server Logs (Apache/Nginx)
        Apache Access Log Format:
            127.0.0.1 - - [13/Nov/2024:10:23:45 +0000] "GET /api/users HTTP/1.1" 200 1234
        Nginx Error Log Format:
            2024/11/13 10:23:45 [error] 1234#0: *1 connect() failed (111: Connection refused)
            
    - Application Logs (Custom/Standard Format)
        2024-11-13 10:23:46 WARN [CacheModule] Cache miss for key: user_123

    - System Logs (syslog format)
        Nov 13 10:23:45 hostname kernel: [12345.678] Out of memory: Kill process 1234

#include <fstream>: library to work with files

ofstream: << :  creates and write to files 
ifstream: >>:  read from file
fstream: both: creates, reads and writes to files.

std::string_view: 
    - readOnly, no memory allocation/overhead
    - 3–10× faster than std::stringstream
    - Predictable, cache-friendly – CPU loves jumping forward with find(' ')
    - Works perfectly with the 3 most common log formats:
        Apache/Nginx combined
        Common Log Format
        Syslog / JSON lines (with one extra find('"') or find('{'))

    - Real production tools use exactly this
        (ClickHouse, Facebook’s logdevice, nginx itself, goaccess, etc.)

string::npos 
    is a static constant of type std::string::size_type that represents “not found” or “no position”.
    It is the value returned by std::string search functions when they fail to find what you're looking for.


Parsing:
    - Extract:
        - DateTime
        - Error Type
        - Error Message
