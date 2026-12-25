// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0xC50 bytes; its name is a placeholder.
// iblis: std:c++17
#define _HAS_EXCEPTIONS 0
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct Element_14104DD90
{
    double aData[0x18A];

    Element_14104DD90();
    Element_14104DD90(const Element_14104DD90& tOther);   // 0x00000001406E4440
    Element_14104DD90(Element_14104DD90&& tOther) noexcept;
    Element_14104DD90& operator=(const Element_14104DD90& tOther);
    Element_14104DD90& operator=(Element_14104DD90&& tOther) noexcept;
    ~Element_14104DD90();
};

// 0x000000014104DD90
template void std::_Uninitialized_backout_al<EnttAllocator<Element_14104DD90>>::_Emplace_back<Element_14104DD90&>(Element_14104DD90&);
