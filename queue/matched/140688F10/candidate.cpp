// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x10 bytes; its name is a placeholder.
// iblis: std:c++17
#define _HAS_EXCEPTIONS 0
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct Element_140688F10
{
    double aData[0x2];
};

// 0x0000000140688F10
template Element_140688F10* EnttAllocator<Element_140688F10>::allocate(std::size_t);
