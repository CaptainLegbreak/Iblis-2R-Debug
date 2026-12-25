// The code of 0x000000014121F6F0 with other addresses and constants; the names are placeholders.
// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x28 bytes; its name is a placeholder.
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

struct Element_140670F50
{
    double aData[0x5];

    Element_140670F50();
    Element_140670F50(const Element_140670F50& tOther);   // 0x00000001406782A0
    Element_140670F50(Element_140670F50&& tOther) noexcept;
    Element_140670F50& operator=(const Element_140670F50& tOther);
    Element_140670F50& operator=(Element_140670F50&& tOther) noexcept;
    ~Element_140670F50();
};

// 0x0000000140670F50
template void std::_Normal_allocator_traits<EnttAllocator<Element_140670F50>>::construct<Element_140670F50, const Element_140670F50&>(EnttAllocator<Element_140670F50>&, Element_140670F50* const, const Element_140670F50&);
