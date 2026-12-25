// The standard library's (MSVC 2019), for an element of 0x128 bytes; its name is a placeholder.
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

struct Element_142AAD310
{
    double aData[0x25];

    Element_142AAD310();
    Element_142AAD310(const Element_142AAD310& tOther);
    Element_142AAD310(Element_142AAD310&& tOther) noexcept;
    Element_142AAD310& operator=(const Element_142AAD310& tOther);
    Element_142AAD310& operator=(Element_142AAD310&& tOther) noexcept;
    ~Element_142AAD310();
};

// 0x0000000142AAD310
template Element_142AAD310 * EnttAllocator<Element_142AAD310>::allocate(unsigned __int64);
