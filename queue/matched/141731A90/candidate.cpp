// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x110 bytes; its name is a placeholder.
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

struct Element_141731A90
{
    double aData[0x22];

    Element_141731A90();
    Element_141731A90(const Element_141731A90& tOther);   // 0x000000014177E770
    Element_141731A90(Element_141731A90&& tOther) noexcept;
    Element_141731A90& operator=(const Element_141731A90& tOther);
    Element_141731A90& operator=(Element_141731A90&& tOther) noexcept;
    ~Element_141731A90();   // 0x00000001406E5070
};

// 0x0000000141731A90
template Element_141731A90* std::_Uninitialized_copy(Element_141731A90* const, Element_141731A90* const, Element_141731A90*, EnttAllocator<Element_141731A90>&);
