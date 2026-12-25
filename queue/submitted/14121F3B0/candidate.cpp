// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x60 bytes; its name is a placeholder.
// iblis: std:c++17
#define _HAS_EXCEPTIONS 0
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct Element_14121F3B0
{
    double aData[0xC];
};

// 0x000000014121F3B0
template void std::_Normal_allocator_traits<EnttAllocator<Element_14121F3B0>>::construct<Element_14121F3B0, const Element_14121F3B0&>(EnttAllocator<Element_14121F3B0>&, Element_14121F3B0* const, const Element_14121F3B0&);
