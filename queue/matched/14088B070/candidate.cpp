// The standard library's (MSVC 2019).
// iblis: std:c++17
#define _HAS_EXCEPTIONS 0
#include <memory>
#include <vector>
#include <sstream>
#include <string>

namespace std
{
[[noreturn]] void __cdecl _Xlength_error(const char* szMessage);   // 0x00000001439F4770
[[noreturn]] void __cdecl _Xout_of_range(const char* szMessage);   // 0x00000001439F47B0
extern _Prhand _Raise_handler;   // 0x000000014B0EA208
}
void __cdecl operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0

// 0x000000014088B070
template std::basic_string<char, std::char_traits<char>, std::allocator<char>> & std::basic_string<char, std::char_traits<char>, std::allocator<char>>::erase(unsigned __int64);
