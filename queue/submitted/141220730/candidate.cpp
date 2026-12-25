// The code of 0x000000014121F6F0 with other addresses and constants; the names are placeholders.
// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x2F0 bytes; its name is a placeholder.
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

struct Element_141220730
{
    double aData[0x5E];

    Element_141220730();
    Element_141220730(const Element_141220730& tOther);   // 0x00000001412C08A0
    Element_141220730(Element_141220730&& tOther) noexcept;
    Element_141220730& operator=(const Element_141220730& tOther);
    Element_141220730& operator=(Element_141220730&& tOther) noexcept;
    ~Element_141220730();
};

// 0x0000000141220730
template void std::_Normal_allocator_traits<EnttAllocator<Element_141220730>>::construct<Element_141220730, const Element_141220730&>(EnttAllocator<Element_141220730>&, Element_141220730* const, const Element_141220730&);
