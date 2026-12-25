// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0xB8 bytes; its name is a placeholder.
// iblis: std:c++17
#define _HAS_EXCEPTIONS 0
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

namespace std
{
[[noreturn]] void __cdecl _Xlength_error(const char* szMessage);   // 0x00000001439F4770
}
void __cdecl operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0

struct Element_1411C5930
{
    double aData[0x17];

    Element_1411C5930();
    Element_1411C5930(const Element_1411C5930& tOther);   // 0x00000001412BF5A0
    Element_1411C5930(Element_1411C5930&& tOther) noexcept;
    Element_1411C5930& operator=(const Element_1411C5930& tOther);
    Element_1411C5930& operator=(Element_1411C5930&& tOther) noexcept;
    ~Element_1411C5930();
};

// 0x00000001411C5930
template void std::_Uninitialized_backout_al<EnttAllocator<Element_1411C5930>>::_Emplace_back<Element_1411C5930&>(Element_1411C5930&);
