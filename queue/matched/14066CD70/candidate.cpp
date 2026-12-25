// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x28 bytes; its name is a placeholder.
// iblis: std:c++17
#define _HAS_EXCEPTIONS 0
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

struct Element_14066CD70
{
    double aData[0x5];

    Element_14066CD70();
    Element_14066CD70(const Element_14066CD70& tOther);   // 0x00000001406782A0
    Element_14066CD70(Element_14066CD70&& tOther) noexcept;
    Element_14066CD70& operator=(const Element_14066CD70& tOther);
    Element_14066CD70& operator=(Element_14066CD70&& tOther) noexcept;
    ~Element_14066CD70();
};

// 0x000000014066CD70
template void std::_Uninitialized_backout_al<EnttAllocator<Element_14066CD70>>::_Emplace_back<Element_14066CD70&>(Element_14066CD70&);
