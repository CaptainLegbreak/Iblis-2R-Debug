// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x28 bytes; its name is a placeholder.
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

struct Element_14066CC00
{
    double aData[0x5];

    Element_14066CC00();
    Element_14066CC00(const Element_14066CC00& tOther);
    Element_14066CC00(Element_14066CC00&& tOther) noexcept;
    Element_14066CC00& operator=(const Element_14066CC00& tOther);
    Element_14066CC00& operator=(Element_14066CC00&& tOther) noexcept;
    ~Element_14066CC00();   // 0x0000000140679D50
};

// 0x000000014066CC00
template void std::_Destroy_range(Element_14066CC00*, Element_14066CC00* const, EnttAllocator<Element_14066CC00>&);
