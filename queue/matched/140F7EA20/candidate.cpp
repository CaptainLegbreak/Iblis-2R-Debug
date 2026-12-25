// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x78 bytes; its name is a placeholder.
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

struct Element_140F7EA20
{
    double aData[0xF];

    Element_140F7EA20();
    Element_140F7EA20(const Element_140F7EA20& tOther);
    Element_140F7EA20(Element_140F7EA20&& tOther) noexcept;
    Element_140F7EA20& operator=(const Element_140F7EA20& tOther);   // 0x0000000140F82C30
    Element_140F7EA20& operator=(Element_140F7EA20&& tOther) noexcept;
    ~Element_140F7EA20();
};

// 0x0000000140F7EA20
template Element_140F7EA20* std::_Copy_unchecked(const Element_140F7EA20*, const Element_140F7EA20*, Element_140F7EA20*);
