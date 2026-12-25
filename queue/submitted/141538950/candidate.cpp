// The standard library's (MSVC 2019), for an element of 0x100 bytes; its name is a placeholder.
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

struct alignas(16) Element_141538950
{
    double aData[0x20];

    Element_141538950();
    Element_141538950(const Element_141538950& tOther);
    Element_141538950(Element_141538950&& tOther) noexcept;
    Element_141538950& operator=(const Element_141538950& tOther);
    Element_141538950& operator=(Element_141538950&& tOther) noexcept;
    ~Element_141538950();
};

// 0x0000000141538950
template Element_141538950 * EnttAllocator<Element_141538950>::allocate(unsigned __int64);
