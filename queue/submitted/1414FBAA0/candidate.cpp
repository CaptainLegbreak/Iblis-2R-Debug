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

struct Element_1414FBAA0
{
    double aData[0x18];

    Element_1414FBAA0();
    Element_1414FBAA0(const Element_1414FBAA0& tOther);   // 0x000000014152B7A0
    Element_1414FBAA0(Element_1414FBAA0&& tOther) noexcept;
    Element_1414FBAA0& operator=(const Element_1414FBAA0& tOther);
    Element_1414FBAA0& operator=(Element_1414FBAA0&& tOther) noexcept;
    ~Element_1414FBAA0();   // 0x000000014152CF20
};

// 0x00000001414FBAA0
template Element_1414FBAA0* std::_Uninitialized_copy(Element_1414FBAA0* const, Element_1414FBAA0* const, Element_1414FBAA0*, EnttAllocator<Element_1414FBAA0>&);
