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

// 0x00000001419C1360
template void std::basic_string<char, std::char_traits<char>, std::allocator<char>>::_Move_assign(std::basic_string<char, std::char_traits<char>, std::allocator<char>> &, std::_Equal_allocators) noexcept;
