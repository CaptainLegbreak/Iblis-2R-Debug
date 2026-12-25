// The standard library's (MSVC 2019), for an element of 0xC50 bytes; its name is a placeholder.
// iblis: std:c++17
#define _HAS_EXCEPTIONS 0
#include <memory>
#include <vector>
#include <deque>

namespace std
{
[[noreturn]] void __cdecl _Xlength_error(const char* szMessage);   // 0x00000001439F4770
[[noreturn]] void __cdecl _Xout_of_range(const char* szMessage);   // 0x00000001439F47B0
extern _Prhand _Raise_handler;   // 0x000000014B0EA208
}
void __cdecl operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0

struct Element_1452A3750
{
    double aData[0x18A];

    Element_1452A3750();
    Element_1452A3750(const Element_1452A3750& tOther);
    Element_1452A3750(Element_1452A3750&& tOther) noexcept;
    Element_1452A3750& operator=(const Element_1452A3750& tOther);
    Element_1452A3750& operator=(Element_1452A3750&& tOther) noexcept;
    ~Element_1452A3750();
};

// 0x00000001452A3750
template void std::deque<Element_1452A3750, std::allocator<Element_1452A3750>>::_Orphan_off(unsigned __int64) const noexcept;
