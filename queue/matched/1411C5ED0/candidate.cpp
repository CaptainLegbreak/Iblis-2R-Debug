// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x1528 bytes; its name is a placeholder.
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

struct Element_1411C5ED0
{
    double aData[0x2A5];

    Element_1411C5ED0();
    Element_1411C5ED0(const Element_1411C5ED0& tOther);   // 0x00000001412BE850
    Element_1411C5ED0(Element_1411C5ED0&& tOther) noexcept;
    Element_1411C5ED0& operator=(const Element_1411C5ED0& tOther);
    Element_1411C5ED0& operator=(Element_1411C5ED0&& tOther) noexcept;
    ~Element_1411C5ED0();
};

// 0x00000001411C5ED0
template void std::_Uninitialized_backout_al<EnttAllocator<Element_1411C5ED0>>::_Emplace_back<Element_1411C5ED0&>(Element_1411C5ED0&);
