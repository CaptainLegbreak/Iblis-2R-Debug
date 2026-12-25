// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x100 bytes; its name is a placeholder.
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

struct Element_1414F91A0
{
    double aData[0x20];

    Element_1414F91A0();
    Element_1414F91A0(const Element_1414F91A0& tOther);   // 0x00000001414E8330
    Element_1414F91A0(Element_1414F91A0&& tOther) noexcept;
    Element_1414F91A0& operator=(const Element_1414F91A0& tOther);
    Element_1414F91A0& operator=(Element_1414F91A0&& tOther) noexcept;
    ~Element_1414F91A0();
};

// 0x00000001414F91A0
template void std::_Uninitialized_backout_al<EnttAllocator<Element_1414F91A0>>::_Emplace_back<Element_1414F91A0&>(Element_1414F91A0&);
