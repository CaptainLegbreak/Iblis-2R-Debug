// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x70 bytes; its name is a placeholder.
// iblis: std:c++17
#define _HAS_EXCEPTIONS 0
#include <memory>
#include <vector>
#include "entt/core/allocator.hpp"

namespace std
{
[[noreturn]] void __cdecl _Xlength_error(const char* szMessage);   // 0x00000001439F4770
}
void __cdecl operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0

struct Element_1404AA7B0
{
    double aData[0xE];

    Element_1404AA7B0();
    Element_1404AA7B0(const Element_1404AA7B0& tOther);
    Element_1404AA7B0(Element_1404AA7B0&& tOther) noexcept;
    Element_1404AA7B0& operator=(const Element_1404AA7B0& tOther);
    Element_1404AA7B0& operator=(Element_1404AA7B0&& tOther) noexcept;   // 0x00000001404AAEC0
    ~Element_1404AA7B0();
};

// 0x00000001404AA7B0
template Element_1404AA7B0* std::_Move_unchecked(Element_1404AA7B0*, Element_1404AA7B0*, Element_1404AA7B0*);
