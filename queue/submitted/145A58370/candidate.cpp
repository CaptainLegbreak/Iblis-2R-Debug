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

struct Element_145A58370
{
    double aData[0x18A];

    Element_145A58370();
    Element_145A58370(const Element_145A58370& tOther);
    Element_145A58370(Element_145A58370&& tOther) noexcept;
    Element_145A58370& operator=(const Element_145A58370& tOther);
    Element_145A58370& operator=(Element_145A58370&& tOther) noexcept;
    ~Element_145A58370();
};

// 0x0000000145A58370
template std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<Element_145A58370>>> std::deque<Element_145A58370, std::allocator<Element_145A58370>>::begin() const noexcept;
