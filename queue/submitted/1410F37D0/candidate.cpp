// The standard library's (MSVC 2019), for an element of 0xF0 bytes; its name is a placeholder.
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

struct Element_1410F37D0
{
    double aData[0x1E];

    Element_1410F37D0();
    Element_1410F37D0(const Element_1410F37D0& tOther);
    Element_1410F37D0(Element_1410F37D0&& tOther) noexcept;   // 0x0000000141108DF0
    Element_1410F37D0& operator=(const Element_1410F37D0& tOther);
    Element_1410F37D0& operator=(Element_1410F37D0&& tOther) noexcept;   // 0x000000014110D370
    ~Element_1410F37D0();   // 0x000000014110BD30
};

// 0x00000001410F37D0
template void std::swap<Element_1410F37D0, 0>(Element_1410F37D0 &, Element_1410F37D0 &);
