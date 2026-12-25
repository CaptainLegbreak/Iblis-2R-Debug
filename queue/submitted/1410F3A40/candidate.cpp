// The standard library's (MSVC 2019), for an element of 0x30 bytes; its name is a placeholder.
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

struct Element_1410F3A40
{
    double aData[0x6];

    Element_1410F3A40();
    Element_1410F3A40(const Element_1410F3A40& tOther);
    Element_1410F3A40(Element_1410F3A40&& tOther) noexcept;   // 0x00000001411090C0
    Element_1410F3A40& operator=(const Element_1410F3A40& tOther);
    Element_1410F3A40& operator=(Element_1410F3A40&& tOther) noexcept;   // 0x000000014110D460
    ~Element_1410F3A40();   // 0x000000014110BDA0
};

// 0x00000001410F3A40
template void std::swap<Element_1410F3A40, 0>(Element_1410F3A40 &, Element_1410F3A40 &);
