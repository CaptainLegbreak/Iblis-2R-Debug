// The standard library's (MSVC 2019), for an element of 0x1A0 bytes; its name is a placeholder.
// iblis: std:c++17
#define _HAS_EXCEPTIONS 0
#include <memory>
#include <vector>

namespace std
{
[[noreturn]] void __cdecl _Xlength_error(const char* szMessage);   // 0x00000001439F4770
[[noreturn]] void __cdecl _Xout_of_range(const char* szMessage);   // 0x00000001439F47B0
extern _Prhand _Raise_handler;   // 0x000000014B0EA208
}
void* __cdecl operator new(size_t nSize);   // 0x00000001437D54F0
void __cdecl operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0

struct Element_141019240
{
    double aData[0x34];

    Element_141019240();
    Element_141019240(const Element_141019240& tOther);
    Element_141019240(Element_141019240&& tOther) noexcept;   // 0x000000014101B640
    Element_141019240& operator=(const Element_141019240& tOther);
    Element_141019240& operator=(Element_141019240&& tOther) noexcept;   // 0x000000014101ED00
    ~Element_141019240();   // 0x000000014101E7E0
};

// 0x0000000141019240
template void std::swap<Element_141019240, 0>(Element_141019240 &, Element_141019240 &);
