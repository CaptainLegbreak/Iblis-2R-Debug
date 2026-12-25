// The standard library's (MSVC 2019), for an element of 0xC50 bytes; its name is a placeholder.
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

struct Element_14504C390
{
    double aData[0x18A];

    Element_14504C390();
    Element_14504C390(const Element_14504C390& tOther);
    Element_14504C390(Element_14504C390&& tOther) noexcept;
    Element_14504C390& operator=(const Element_14504C390& tOther);
    Element_14504C390& operator=(Element_14504C390&& tOther) noexcept;
    ~Element_14504C390();
};

// 0x000000014504C390
template Element_14504C390 *& std::vector<Element_14504C390 *, std::allocator<Element_14504C390 *>>::at(unsigned __int64);
