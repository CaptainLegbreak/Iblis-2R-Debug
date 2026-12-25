// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x24 bytes; its name is a placeholder.
// iblis: std:c++17
#define _HAS_EXCEPTIONS 0
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

namespace std
{
[[noreturn]] void __cdecl _Xlength_error(const char* szMessage);   // 0x00000001439F4770
}
void __cdecl operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0

struct Element_14121F690
{
    int aData[0x9];
};

// 0x000000014121F690
template void std::_Normal_allocator_traits<EnttAllocator<Element_14121F690>>::construct<Element_14121F690, const Element_14121F690&>(EnttAllocator<Element_14121F690>&, Element_14121F690* const, const Element_14121F690&);
