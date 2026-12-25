// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x18 bytes; its name is a placeholder.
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

struct Element_1419AC5F0
{
    double aData[0x3];

    Element_1419AC5F0();   // 0x00000001419B38C0
    Element_1419AC5F0(const Element_1419AC5F0& tOther);
    Element_1419AC5F0(Element_1419AC5F0&& tOther) noexcept;
    Element_1419AC5F0& operator=(const Element_1419AC5F0& tOther);
    Element_1419AC5F0& operator=(Element_1419AC5F0&& tOther) noexcept;
    ~Element_1419AC5F0();
};

// 0x00000001419AC5F0
template void std::_Uninitialized_backout_al<EnttAllocator<Element_1419AC5F0>>::_Emplace_back<>();
