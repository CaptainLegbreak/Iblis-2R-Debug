// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0xC0 bytes; its name is a placeholder.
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

struct Element_1414F8C90
{
    double aData[0x18];

    Element_1414F8C90();
    Element_1414F8C90(const Element_1414F8C90& tOther);   // 0x000000014152B7A0
    Element_1414F8C90(Element_1414F8C90&& tOther) noexcept;
    Element_1414F8C90& operator=(const Element_1414F8C90& tOther);
    Element_1414F8C90& operator=(Element_1414F8C90&& tOther) noexcept;
    ~Element_1414F8C90();
};

// 0x00000001414F8C90
template void std::_Uninitialized_backout_al<EnttAllocator<Element_1414F8C90>>::_Emplace_back<Element_1414F8C90&>(Element_1414F8C90&);
