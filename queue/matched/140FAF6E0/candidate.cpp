// The standard library's (MSVC 2019), for an element of 0x520 bytes; its name is a placeholder.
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

struct Element_140FAF6E0
{
    double aData[0xA4];

    Element_140FAF6E0();
    Element_140FAF6E0(const Element_140FAF6E0& tOther);
    Element_140FAF6E0(Element_140FAF6E0&& tOther) noexcept;   // 0x0000000140FB0350
    Element_140FAF6E0& operator=(const Element_140FAF6E0& tOther);
    Element_140FAF6E0& operator=(Element_140FAF6E0&& tOther) noexcept;   // 0x0000000140FB12C0
    ~Element_140FAF6E0();   // 0x0000000140F82310
};

// 0x0000000140FAF6E0
template void std::swap<Element_140FAF6E0, 0>(Element_140FAF6E0 &, Element_140FAF6E0 &);
