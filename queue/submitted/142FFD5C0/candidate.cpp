// The code of 0x00000001412661C0 with other addresses and constants; the names are placeholders.
// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x140 bytes; its name is a placeholder.
// iblis: std:c++17
#define _HAS_EXCEPTIONS 0
#include <memory>
#include <vector>
#include "entt/core/allocator.hpp"

namespace std
{
[[noreturn]] void __cdecl _Xlength_error(const char* szMessage);   // 0x00000001439F4770
}
void __cdecl operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0

struct Element_142FFD5C0
{
    double aData[0x28];

    Element_142FFD5C0();
    Element_142FFD5C0(const Element_142FFD5C0& tOther);
    Element_142FFD5C0(Element_142FFD5C0&& tOther) noexcept;
    Element_142FFD5C0& operator=(const Element_142FFD5C0& tOther);
    Element_142FFD5C0& operator=(Element_142FFD5C0&& tOther) noexcept;   // 0x0000000142FFE0C0
    ~Element_142FFD5C0();
};

// 0x0000000142FFD5C0
template Element_142FFD5C0* std::_Move_backward_unchecked(Element_142FFD5C0*, Element_142FFD5C0*, Element_142FFD5C0*);
