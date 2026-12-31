#pragma once
// Blizzard's string, blz::string (blz::basic_string<char>, refs/w3r/types/blz.h), 0x28 bytes. Only declared: its bodies aren't written yet, and it
// is no template here. A class that holds one gets its constructors, assignment and destructor from the compiler.
#include "blz/memory.h"

namespace blz
{
class string
{
public:
    string();                               // 0x0000000140339830
    string(const char* s, const allocator<char>& alloc = allocator<char>());   // 0x00000001403353E0
    string(const string& s);                // 0x0000000140339790
    string(string&& s);                     // 0x0000000140335390
    ~string();                              // 0x0000000140335510
    string& operator=(const string& s);     // 0x00000001403BFE60
    string& operator=(string&& s);          // 0x00000001403B6390

private:
    char* m_elements;                       // 0x00
    unsigned long long m_size;              // 0x08
    unsigned long long m_capacity : 63;     // 0x10
    unsigned long long m_capacity_is_embedded : 1;
    char m_internal_buffer[16];             // 0x18
};
}
