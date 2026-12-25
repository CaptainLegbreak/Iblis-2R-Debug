// The code of 0x00000001410E3D70 with other addresses and constants; the names are placeholders.
// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x8 bytes; its name is a placeholder.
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

struct Element_142DCD330
{
    int aData[0x2];

    Element_142DCD330();
    Element_142DCD330(const Element_142DCD330& tOther);
    Element_142DCD330(Element_142DCD330&& tOther) noexcept;
    Element_142DCD330& operator=(const Element_142DCD330& tOther);   // 0x0000000142DE4500
    Element_142DCD330& operator=(Element_142DCD330&& tOther) noexcept;
    ~Element_142DCD330();
};

// 0x0000000142DCD330
template Element_142DCD330* std::_Copy_unchecked(const Element_142DCD330*, const Element_142DCD330*, Element_142DCD330*);
