// The standard library's (MSVC 2019), for an element of 0x190 bytes; its name is a placeholder.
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

struct Element_1410F3AE0
{
    double aData[0x32];

    Element_1410F3AE0();
    Element_1410F3AE0(const Element_1410F3AE0& tOther);
    Element_1410F3AE0(Element_1410F3AE0&& tOther) noexcept;   // 0x00000001414E84A0
    Element_1410F3AE0& operator=(const Element_1410F3AE0& tOther);
    Element_1410F3AE0& operator=(Element_1410F3AE0&& tOther) noexcept;   // 0x00000001414E84F0
    ~Element_1410F3AE0();   // 0x000000014110BDD0
};

// 0x00000001410F3AE0
template void std::swap<Element_1410F3AE0, 0>(Element_1410F3AE0 &, Element_1410F3AE0 &);
