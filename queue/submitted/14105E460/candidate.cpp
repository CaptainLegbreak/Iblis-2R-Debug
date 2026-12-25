// The standard library's (MSVC 2019), for an element of 0x6A0 bytes; its name is a placeholder.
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

struct Element_14105E460
{
    double aData[0xD4];

    Element_14105E460();
    Element_14105E460(const Element_14105E460& tOther);
    Element_14105E460(Element_14105E460&& tOther) noexcept;   // 0x0000000141065570
    Element_14105E460& operator=(const Element_14105E460& tOther);
    Element_14105E460& operator=(Element_14105E460&& tOther) noexcept;   // 0x0000000141069060
    ~Element_14105E460();   // 0x0000000141067F80
};

// 0x000000014105E460
template void std::swap<Element_14105E460, 0>(Element_14105E460 &, Element_14105E460 &);
