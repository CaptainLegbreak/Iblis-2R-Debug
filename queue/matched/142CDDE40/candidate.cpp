// The code of 0x00000001415386B0 with other addresses and constants; the names are placeholders.
// The standard library's (MSVC 2019), for an element of 0x3C bytes; its name is a placeholder.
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

struct Element_142CDDE40
{
    int aData[0xF];

    Element_142CDDE40();
    Element_142CDDE40(const Element_142CDDE40& tOther);
    Element_142CDDE40(Element_142CDDE40&& tOther) noexcept;
    Element_142CDDE40& operator=(const Element_142CDDE40& tOther);
    Element_142CDDE40& operator=(Element_142CDDE40&& tOther) noexcept;
    ~Element_142CDDE40();
};

// 0x0000000142CDDE40
template Element_142CDDE40 * EnttAllocator<Element_142CDDE40>::allocate(unsigned __int64);
