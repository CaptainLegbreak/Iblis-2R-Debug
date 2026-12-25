// The code of 0x00000001411C4D10 with other addresses and constants; the names are placeholders.
// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x50 bytes; its name is a placeholder.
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
void* __cdecl operator new(size_t nSize);   // 0x00000001437D54F0
void __cdecl operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0

struct Element_143988940
{
    double aData[0xA];

    Element_143988940();
    Element_143988940(const Element_143988940& tOther);
    Element_143988940(Element_143988940&& tOther) noexcept;
    Element_143988940& operator=(const Element_143988940& tOther);
    Element_143988940& operator=(Element_143988940&& tOther) noexcept;
    ~Element_143988940();   // 0x000000014398D930
};

// 0x0000000143988940
template void std::_Destroy_range(Element_143988940*, Element_143988940* const, EnttAllocator<Element_143988940>&);
