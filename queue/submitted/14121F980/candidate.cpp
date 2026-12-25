// The code of 0x000000014121F6F0 with other addresses and constants; the names are placeholders.
// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x30 bytes; its name is a placeholder.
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

struct Element_14121F980
{
    double aData[0x6];

    Element_14121F980();
    Element_14121F980(const Element_14121F980& tOther);   // 0x00000001412C1210
    Element_14121F980(Element_14121F980&& tOther) noexcept;
    Element_14121F980& operator=(const Element_14121F980& tOther);
    Element_14121F980& operator=(Element_14121F980&& tOther) noexcept;
    ~Element_14121F980();
};

// 0x000000014121F980
template void std::_Normal_allocator_traits<EnttAllocator<Element_14121F980>>::construct<Element_14121F980, const Element_14121F980&>(EnttAllocator<Element_14121F980>&, Element_14121F980* const, const Element_14121F980&);
