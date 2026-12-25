// The standard library's (MSVC 2019), for an element of 0xC50 bytes; its name is a placeholder.
// iblis: std:c++17
#define _HAS_EXCEPTIONS 0
#include <memory>
#include <vector>
#include <functional>
#include <map>

namespace std
{
[[noreturn]] void __cdecl _Xlength_error(const char* szMessage);   // 0x00000001439F4770
[[noreturn]] void __cdecl _Xout_of_range(const char* szMessage);   // 0x00000001439F47B0
extern _Prhand _Raise_handler;   // 0x000000014B0EA208
}
void __cdecl operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0

struct Element_1405935F0
{
    int aData[0x314];

    Element_1405935F0();
    Element_1405935F0(const Element_1405935F0& tOther);
    Element_1405935F0(Element_1405935F0&& tOther) noexcept;
    Element_1405935F0& operator=(const Element_1405935F0& tOther);
    Element_1405935F0& operator=(Element_1405935F0&& tOther) noexcept;
    ~Element_1405935F0();
    bool operator<(const Element_1405935F0& tOther) const;
    bool operator==(const Element_1405935F0& tOther) const;
};

// 0x00000001405935F0
template Element_1405935F0 & std::map<int, Element_1405935F0, std::less<int>, std::allocator<std::pair<int const, Element_1405935F0>>>::at(int const &);
