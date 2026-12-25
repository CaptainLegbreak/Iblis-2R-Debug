// The code of 0x00000001415386B0 with other addresses and constants; the names are placeholders.
// The standard library's (MSVC 2019), for an element of 0x28 bytes; its name is a placeholder.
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

struct Element_141538370
{
    int aData[0xA];

    Element_141538370();
    Element_141538370(const Element_141538370& tOther);
    Element_141538370(Element_141538370&& tOther) noexcept;
    Element_141538370& operator=(const Element_141538370& tOther);
    Element_141538370& operator=(Element_141538370&& tOther) noexcept;
    ~Element_141538370();
};

// 0x0000000141538370
template Element_141538370 * EnttAllocator<Element_141538370>::allocate(unsigned __int64);
