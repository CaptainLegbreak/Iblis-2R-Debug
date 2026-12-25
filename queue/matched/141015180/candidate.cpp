// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x1A0 bytes; its name is a placeholder.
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

struct Element_141015180
{
    double aData[0x34];

    Element_141015180();
    Element_141015180(const Element_141015180& tOther);
    Element_141015180(Element_141015180&& tOther) noexcept;
    Element_141015180& operator=(const Element_141015180& tOther);
    Element_141015180& operator=(Element_141015180&& tOther) noexcept;
    ~Element_141015180();   // 0x000000014101E7E0
};

// 0x0000000141015180
template void std::_Destroy_range(Element_141015180*, Element_141015180* const, EnttAllocator<Element_141015180>&);
