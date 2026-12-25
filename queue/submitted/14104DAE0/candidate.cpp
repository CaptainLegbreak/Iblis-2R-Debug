// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x8 bytes; its name is a placeholder.
// iblis: std:c++17
#define _HAS_EXCEPTIONS 0
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct Element_14104DAE0
{
    double aData[0x1];

    Element_14104DAE0();   // 0x0000000141047530
    Element_14104DAE0(const Element_14104DAE0& tOther);
    Element_14104DAE0(Element_14104DAE0&& tOther) noexcept;
    Element_14104DAE0& operator=(const Element_14104DAE0& tOther);
    Element_14104DAE0& operator=(Element_14104DAE0&& tOther) noexcept;
    ~Element_14104DAE0();
};

// 0x000000014104DAE0
template void std::_Uninitialized_backout_al<EnttAllocator<Element_14104DAE0>>::_Emplace_back<>();
