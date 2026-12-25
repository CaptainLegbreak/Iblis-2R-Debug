// The standard library's (MSVC 2019), for an element of 0x60 bytes; its name is a placeholder.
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
void __cdecl operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0

struct Element_1415386B0
{
    int aData[0x18];

    Element_1415386B0();
    Element_1415386B0(const Element_1415386B0& tOther);
    Element_1415386B0(Element_1415386B0&& tOther) noexcept;
    Element_1415386B0& operator=(const Element_1415386B0& tOther);
    Element_1415386B0& operator=(Element_1415386B0&& tOther) noexcept;
    ~Element_1415386B0();
};

// 0x00000001415386B0
template Element_1415386B0 * EnttAllocator<Element_1415386B0>::allocate(unsigned __int64);
