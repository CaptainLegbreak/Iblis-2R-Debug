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

struct Element_1403482F0
{
    double aData[0x18A];

    Element_1403482F0();
    Element_1403482F0(const Element_1403482F0& tOther);
    Element_1403482F0(Element_1403482F0&& tOther) noexcept;
    Element_1403482F0& operator=(const Element_1403482F0& tOther);
    Element_1403482F0& operator=(Element_1403482F0&& tOther) noexcept;
    ~Element_1403482F0();
};

// 0x00000001403482F0
template void std::_Ptr_base<Element_1403482F0>::_Swap(std::_Ptr_base<Element_1403482F0> &) noexcept;
