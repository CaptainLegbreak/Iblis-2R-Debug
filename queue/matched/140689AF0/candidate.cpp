// The standard library's (MSVC 2019), for an element of 0xC50 bytes; its name is a placeholder.
// iblis: std:c++17
#define _HAS_EXCEPTIONS 0
#include <memory>
#include <vector>
#include "entt/core/allocator.hpp"

namespace std
{
[[noreturn]] void __cdecl _Xlength_error(const char* szMessage);   // 0x00000001439F4770
[[noreturn]] void __cdecl _Xout_of_range(const char* szMessage);   // 0x00000001439F47B0
}
void __cdecl operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0

struct Element_140689AF0
{
    double aData[0x18A];

    Element_140689AF0();
    Element_140689AF0(const Element_140689AF0& tOther);
    Element_140689AF0(Element_140689AF0&& tOther) noexcept;
    Element_140689AF0& operator=(const Element_140689AF0& tOther);
    Element_140689AF0& operator=(Element_140689AF0&& tOther) noexcept;
    ~Element_140689AF0();
};

// 0x0000000140689AF0
template std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Element_140689AF0>>> std::vector<Element_140689AF0, EnttAllocator<Element_140689AF0>>::begin() noexcept;
