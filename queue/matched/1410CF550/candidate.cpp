// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0xC8 bytes; its name is a placeholder.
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

struct Element_1410CF550
{
    double aData[0x19];

    Element_1410CF550();
    Element_1410CF550(const Element_1410CF550& tOther);
    Element_1410CF550(Element_1410CF550&& tOther) noexcept;
    Element_1410CF550& operator=(const Element_1410CF550& tOther);
    Element_1410CF550& operator=(Element_1410CF550&& tOther) noexcept;
    ~Element_1410CF550();   // 0x000000014110BE00
};

// 0x00000001410CF550
template void std::_Destroy_range(Element_1410CF550*, Element_1410CF550* const, EnttAllocator<Element_1410CF550>&);
