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
}
void __cdecl operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0

// 0x0000000140889510
template void std::basic_string<char, std::char_traits<char>, std::allocator<char>>::_Memcpy_val_from(std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &) noexcept;
