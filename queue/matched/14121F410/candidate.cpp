// The code of 0x000000014121F6F0 with other addresses and constants; the names are placeholders.
// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x20 bytes; its name is a placeholder.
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

struct Element_14121F410
{
    double aData[0x4];

    Element_14121F410();
    Element_14121F410(const Element_14121F410& tOther);   // 0x00000001412BEF00
    Element_14121F410(Element_14121F410&& tOther) noexcept;
    Element_14121F410& operator=(const Element_14121F410& tOther);
    Element_14121F410& operator=(Element_14121F410&& tOther) noexcept;
    ~Element_14121F410();
};

// 0x000000014121F410
template void std::_Normal_allocator_traits<EnttAllocator<Element_14121F410>>::construct<Element_14121F410, const Element_14121F410&>(EnttAllocator<Element_14121F410>&, Element_14121F410* const, const Element_14121F410&);
