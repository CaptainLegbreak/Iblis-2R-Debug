// The code of 0x00000001410F1A30 with other addresses and constants; the names are placeholders.
// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x38 bytes; its name is a placeholder.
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

struct Element_143055B90
{
    int aData[0xE];

    Element_143055B90();
    Element_143055B90(const Element_143055B90& tOther);
    Element_143055B90(Element_143055B90&& tOther) noexcept;
    Element_143055B90& operator=(const Element_143055B90& tOther);
    Element_143055B90& operator=(Element_143055B90&& tOther) noexcept;   // 0x000000014305ACA0
    ~Element_143055B90();
};

// 0x0000000143055B90
template Element_143055B90* std::_Move_backward_unchecked(Element_143055B90*, Element_143055B90*, Element_143055B90*);
