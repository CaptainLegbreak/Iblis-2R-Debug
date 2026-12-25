// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x8 bytes; its name is a placeholder.
// iblis: std:c++17
#define _HAS_EXCEPTIONS 0
#include <memory>
#include <vector>
#include "entt/core/allocator.hpp"

namespace std
{
[[noreturn]] void __cdecl _Xlength_error(const char* szMessage);   // 0x00000001439F4770
[[noreturn]] void __cdecl _Xout_of_range(const char* szMessage);   // 0x00000001439F47B0
}
void __cdecl operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0

struct Element_14066CC80
{
    double aData[0x1];

    Element_14066CC80();
    Element_14066CC80(const Element_14066CC80& tOther);
    Element_14066CC80(Element_14066CC80&& tOther) noexcept;
    Element_14066CC80& operator=(const Element_14066CC80& tOther);
    Element_14066CC80& operator=(Element_14066CC80&& tOther) noexcept;
    ~Element_14066CC80();   // 0x0000000140679410
};

// 0x000000014066CC80
template void std::_Destroy_range(Element_14066CC80*, Element_14066CC80* const, EnttAllocator<Element_14066CC80>&);
