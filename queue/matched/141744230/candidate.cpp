// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x84 bytes; its name is a placeholder.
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

struct Element_141744230
{
    int aData[0x21];
};

// 0x0000000141744230
template void std::_Normal_allocator_traits<EnttAllocator<Element_141744230>>::construct<Element_141744230, const Element_141744230&>(EnttAllocator<Element_141744230>&, Element_141744230* const, const Element_141744230&);
