// The code of 0x00000001410E3D70 with other addresses and constants; the names are placeholders.
// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x20 bytes; its name is a placeholder.
// iblis: std:c++17
#define _HAS_EXCEPTIONS 0
#include <memory>
#include <vector>
#include "entt/core/allocator.hpp"

namespace std
{
[[noreturn]] void __cdecl _Xlength_error(const char* szMessage);   // 0x00000001439F4770
[[noreturn]] void __cdecl _Xout_of_range(const char* szMessage);   // 0x00000001439F47B0
}
void* __cdecl operator new(size_t nSize);   // 0x00000001437D54F0
void __cdecl operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0

struct Element_143054730
{
    int aData[0x8];

    Element_143054730();
    Element_143054730(const Element_143054730& tOther);
    Element_143054730(Element_143054730&& tOther) noexcept;
    Element_143054730& operator=(const Element_143054730& tOther);   // 0x000000014305AD60
    Element_143054730& operator=(Element_143054730&& tOther) noexcept;
    ~Element_143054730();
};

// 0x0000000143054730
template Element_143054730* std::_Copy_unchecked(const Element_143054730*, const Element_143054730*, Element_143054730*);
