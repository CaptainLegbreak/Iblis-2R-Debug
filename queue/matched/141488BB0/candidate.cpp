// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x6B0 bytes; its name is a placeholder.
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
void __cdecl operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0

struct Element_141488BB0
{
    double aData[0xD6];

    Element_141488BB0();
    Element_141488BB0(const Element_141488BB0& tOther);   // 0x00000001414901B0
    Element_141488BB0(Element_141488BB0&& tOther) noexcept;
    Element_141488BB0& operator=(const Element_141488BB0& tOther);
    Element_141488BB0& operator=(Element_141488BB0&& tOther) noexcept;
    ~Element_141488BB0();   // 0x00000001412CE030
};

// 0x0000000141488BB0
template Element_141488BB0* std::_Uninitialized_copy(Element_141488BB0* const, Element_141488BB0* const, Element_141488BB0*, EnttAllocator<Element_141488BB0>&);
