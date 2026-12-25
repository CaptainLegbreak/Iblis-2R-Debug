// The standard library's (MSVC 2019), for an element of 0xC50 bytes; its name is a placeholder.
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

struct Element_14068A2E0
{
    double aData[0x18A];

    Element_14068A2E0();
    Element_14068A2E0(const Element_14068A2E0& tOther);
    Element_14068A2E0(Element_14068A2E0&& tOther) noexcept;
    Element_14068A2E0& operator=(const Element_14068A2E0& tOther);
    Element_14068A2E0& operator=(Element_14068A2E0&& tOther) noexcept;
    ~Element_14068A2E0();
};

// 0x000000014068A2E0
template void EnttAllocator<Element_14068A2E0>::deallocate(Element_14068A2E0 *);
