// The standard library's (MSVC 2019), for an element of 0x28 bytes; its name is a placeholder.
// iblis: std:c++17
#define _HAS_EXCEPTIONS 0
#include <memory>
#include <vector>

namespace std
{
[[noreturn]] void __cdecl _Xlength_error(const char* szMessage);   // 0x00000001439F4770
[[noreturn]] void __cdecl _Xout_of_range(const char* szMessage);   // 0x00000001439F47B0
}
void __cdecl operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0

struct Element_140889CB0
{
    double aData[0x5];

    Element_140889CB0();
    Element_140889CB0(const Element_140889CB0& tOther);
    Element_140889CB0(Element_140889CB0&& tOther) noexcept;
    Element_140889CB0& operator=(const Element_140889CB0& tOther);
    Element_140889CB0& operator=(Element_140889CB0&& tOther) noexcept;
    ~Element_140889CB0();   // 0x0000000140886B70
};

// 0x0000000140889CB0
template void std::vector<Element_140889CB0, std::allocator<Element_140889CB0>>::_Tidy() noexcept;
