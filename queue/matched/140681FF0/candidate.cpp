// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x88 bytes; its name is a placeholder.
// iblis: std:c++17
#define _HAS_EXCEPTIONS 0
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct Element_140681FF0
{
    double aData[0x11];
};
using Vector = std::vector<Element_140681FF0, EnttAllocator<Element_140681FF0>>;

// 0x0000000140681FF0
template void Vector::_Tidy() noexcept;
