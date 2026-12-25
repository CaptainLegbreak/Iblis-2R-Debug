// The code of 0x000000014121F6F0 with other addresses and constants; the names are placeholders.
// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x290 bytes; its name is a placeholder.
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

struct Element_141744650
{
    double aData[0x52];

    Element_141744650();
    Element_141744650(const Element_141744650& tOther);   // 0x000000014177EED0
    Element_141744650(Element_141744650&& tOther) noexcept;
    Element_141744650& operator=(const Element_141744650& tOther);
    Element_141744650& operator=(Element_141744650&& tOther) noexcept;
    ~Element_141744650();
};

// 0x0000000141744650
template void std::_Normal_allocator_traits<EnttAllocator<Element_141744650>>::construct<Element_141744650, const Element_141744650&>(EnttAllocator<Element_141744650>&, Element_141744650* const, const Element_141744650&);
