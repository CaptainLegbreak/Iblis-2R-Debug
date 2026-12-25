// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x10 bytes; its name is a placeholder.
// iblis: std:c++17
#define _HAS_EXCEPTIONS 0
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

namespace std
{
[[noreturn]] void __cdecl _Xlength_error(const char* szMessage);   // 0x00000001439F4770
}
void __cdecl operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0

struct Element_1419AC510
{
    double aData[0x2];
};

// 0x00000001419AC510
template void std::_Uninitialized_backout_al<EnttAllocator<Element_1419AC510>>::_Emplace_back<>();
