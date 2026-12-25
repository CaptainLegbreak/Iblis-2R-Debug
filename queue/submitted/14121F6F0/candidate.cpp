// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x68 bytes; its name is a placeholder.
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

struct Element_14121F6F0
{
    double aData[0xD];

    Element_14121F6F0();
    Element_14121F6F0(const Element_14121F6F0& tOther);   // 0x00000001412C05A0
    Element_14121F6F0(Element_14121F6F0&& tOther) noexcept;
    Element_14121F6F0& operator=(const Element_14121F6F0& tOther);
    Element_14121F6F0& operator=(Element_14121F6F0&& tOther) noexcept;
    ~Element_14121F6F0();
};

// 0x000000014121F6F0
template void std::_Normal_allocator_traits<EnttAllocator<Element_14121F6F0>>::construct<Element_14121F6F0, const Element_14121F6F0&>(EnttAllocator<Element_14121F6F0>&, Element_14121F6F0* const, const Element_14121F6F0&);
