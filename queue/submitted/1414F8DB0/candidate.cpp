// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x550 bytes; its name is a placeholder.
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

struct Element_1414F8DB0
{
    double aData[0xAA];

    Element_1414F8DB0();
    Element_1414F8DB0(const Element_1414F8DB0& tOther);   // 0x000000014152BA10
    Element_1414F8DB0(Element_1414F8DB0&& tOther) noexcept;
    Element_1414F8DB0& operator=(const Element_1414F8DB0& tOther);
    Element_1414F8DB0& operator=(Element_1414F8DB0&& tOther) noexcept;
    ~Element_1414F8DB0();
};

// 0x00000001414F8DB0
template void std::_Uninitialized_backout_al<EnttAllocator<Element_1414F8DB0>>::_Emplace_back<Element_1414F8DB0&>(Element_1414F8DB0&);
