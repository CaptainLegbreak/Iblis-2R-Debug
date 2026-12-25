// The code of 0x00000001410F1A30 with other addresses and constants; the names are placeholders.
// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x30 bytes; its name is a placeholder.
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

struct Element_1411D2C50
{
    int aData[0xC];

    Element_1411D2C50();
    Element_1411D2C50(const Element_1411D2C50& tOther);
    Element_1411D2C50(Element_1411D2C50&& tOther) noexcept;
    Element_1411D2C50& operator=(const Element_1411D2C50& tOther);
    Element_1411D2C50& operator=(Element_1411D2C50&& tOther) noexcept;   // 0x00000001412D2D80
    ~Element_1411D2C50();
};

// 0x00000001411D2C50
template Element_1411D2C50* std::_Move_backward_unchecked(Element_1411D2C50*, Element_1411D2C50*, Element_1411D2C50*);
