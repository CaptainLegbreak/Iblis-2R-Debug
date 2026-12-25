// The code of 0x0000000142AACC70 with other addresses and constants; the names are placeholders.
// The standard library's (MSVC 2019), for an element of 0x858 bytes; its name is a placeholder.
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

struct Element_142CDE760
{
    double aData[0x10B];

    Element_142CDE760();
    Element_142CDE760(const Element_142CDE760& tOther);
    Element_142CDE760(Element_142CDE760&& tOther) noexcept;
    Element_142CDE760& operator=(const Element_142CDE760& tOther);
    Element_142CDE760& operator=(Element_142CDE760&& tOther) noexcept;
    ~Element_142CDE760();
};

// 0x0000000142CDE760
template Element_142CDE760 * EnttAllocator<Element_142CDE760>::allocate(unsigned __int64);
