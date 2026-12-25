// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x110 bytes; its name is a placeholder.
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

struct Element_14121F570
{
    double aData[0x22];
};

// 0x000000014121F570
template void std::_Normal_allocator_traits<EnttAllocator<Element_14121F570>>::construct<Element_14121F570, const Element_14121F570&>(EnttAllocator<Element_14121F570>&, Element_14121F570* const, const Element_14121F570&);
