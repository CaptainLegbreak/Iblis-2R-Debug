// The standard library's (MSVC 2019), for an element of 0xB98 bytes; its name is a placeholder.
// iblis: std:c++17
#define _HAS_EXCEPTIONS 0
#include <memory>
#include <vector>
#include "entt/core/allocator.hpp"

namespace std
{
[[noreturn]] void __cdecl _Xlength_error(const char* szMessage);   // 0x00000001439F4770
[[noreturn]] void __cdecl _Xout_of_range(const char* szMessage);   // 0x00000001439F47B0
extern _Prhand _Raise_handler;   // 0x000000014B0EA208
}
void* __cdecl operator new(size_t nSize);   // 0x00000001437D54F0
void __cdecl operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0

struct Element_1417CC200
{
    double aData[0x173];

    Element_1417CC200();
    Element_1417CC200(const Element_1417CC200& tOther);
    Element_1417CC200(Element_1417CC200&& tOther) noexcept;
    Element_1417CC200& operator=(const Element_1417CC200& tOther);
    Element_1417CC200& operator=(Element_1417CC200&& tOther) noexcept;
    ~Element_1417CC200();   // 0x00000001417CA190
};

// 0x00000001417CC200
template void std::vector<Element_1417CC200, EnttAllocator<Element_1417CC200>>::_Tidy() noexcept;
