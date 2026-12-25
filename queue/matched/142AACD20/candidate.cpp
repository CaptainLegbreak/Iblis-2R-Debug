// The standard library's (MSVC 2019), for an element of 0x80 bytes; its name is a placeholder.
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

struct alignas(16) Element_142AACD20
{
    double aData[0x10];

    Element_142AACD20();
    Element_142AACD20(const Element_142AACD20& tOther);
    Element_142AACD20(Element_142AACD20&& tOther) noexcept;
    Element_142AACD20& operator=(const Element_142AACD20& tOther);
    Element_142AACD20& operator=(Element_142AACD20&& tOther) noexcept;
    ~Element_142AACD20();
};

// 0x0000000142AACD20
template Element_142AACD20 * EnttAllocator<Element_142AACD20>::allocate(unsigned __int64);
