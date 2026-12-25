// The standard library's (MSVC 2019), for an element of 0xC50 bytes; its name is a placeholder.
// iblis: std:c++17
#define _HAS_EXCEPTIONS 0
#include <memory>
#include <vector>
#include <map>

namespace std
{
[[noreturn]] void __cdecl _Xlength_error(const char* szMessage);   // 0x00000001439F4770
[[noreturn]] void __cdecl _Xout_of_range(const char* szMessage);   // 0x00000001439F47B0
extern _Prhand _Raise_handler;   // 0x000000014B0EA208
}
void __cdecl operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0

struct Element_143830580
{
    double aData[0x18A];

    Element_143830580();
    Element_143830580(const Element_143830580& tOther);
    Element_143830580(Element_143830580&& tOther) noexcept;
    Element_143830580& operator=(const Element_143830580& tOther);
    Element_143830580& operator=(Element_143830580&& tOther) noexcept;
    ~Element_143830580();
    bool operator<(const Element_143830580& tOther) const;
    bool operator==(const Element_143830580& tOther) const;
};

// 0x0000000143830580
template void std::_Tree_val<std::_Tree_simple_types<std::pair<int const, Element_143830580>>>::_Orphan_ptr(std::_Tree_node<std::pair<int const, Element_143830580>, void *> *const) noexcept;
