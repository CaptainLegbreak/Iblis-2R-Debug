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

struct Element_1405D6DC0
{
    double aData[0xE];

    Element_1405D6DC0();
    Element_1405D6DC0(const Element_1405D6DC0& tOther);
    Element_1405D6DC0(Element_1405D6DC0&& tOther) noexcept;
    Element_1405D6DC0& operator=(const Element_1405D6DC0& tOther);   // 0x00000001405DA050
    Element_1405D6DC0& operator=(Element_1405D6DC0&& tOther) noexcept;
    ~Element_1405D6DC0();
};

// 0x00000001405D6DC0
template Element_1405D6DC0* std::_Copy_unchecked(const Element_1405D6DC0*, const Element_1405D6DC0*, Element_1405D6DC0*);
