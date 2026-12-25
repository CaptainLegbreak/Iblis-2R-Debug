// The standard library's (MSVC 2019), for an element of 0xC50 bytes; its name is a placeholder.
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

struct Element_145A565A0
{
    double aData[0x18A];

    Element_145A565A0();
    Element_145A565A0(const Element_145A565A0& tOther);
    Element_145A565A0(Element_145A565A0&& tOther) noexcept;
    Element_145A565A0& operator=(const Element_145A565A0& tOther);
    Element_145A565A0& operator=(Element_145A565A0&& tOther) noexcept;
    ~Element_145A565A0();
};

// 0x0000000145A565A0
template Element_145A565A0 ** std::uninitialized_copy<Element_145A565A0 **, Element_145A565A0 **>(Element_145A565A0 **const, Element_145A565A0 **const, Element_145A565A0 **);
