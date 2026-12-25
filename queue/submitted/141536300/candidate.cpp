// The standard library's (MSVC 2019), for an element of 0x550 bytes; its name is a placeholder.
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

struct Element_141536300
{
    double aData[0xAA];

    Element_141536300();
    Element_141536300(const Element_141536300& tOther);
    Element_141536300(Element_141536300&& tOther) noexcept;
    Element_141536300& operator=(const Element_141536300& tOther);
    Element_141536300& operator=(Element_141536300&& tOther) noexcept;
    ~Element_141536300();   // 0x000000014152CF50
};

// 0x0000000141536300
template void std::vector<Element_141536300, EnttAllocator<Element_141536300>>::_Tidy() noexcept;
