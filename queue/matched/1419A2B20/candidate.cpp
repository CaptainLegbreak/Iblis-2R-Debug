// The code of 0x00000001412661C0 with other addresses and constants; the names are placeholders.
// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x128 bytes; its name is a placeholder.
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

struct Element_1419A2B20
{
    double aData[0x25];

    Element_1419A2B20();
    Element_1419A2B20(const Element_1419A2B20& tOther);
    Element_1419A2B20(Element_1419A2B20&& tOther) noexcept;
    Element_1419A2B20& operator=(const Element_1419A2B20& tOther);
    Element_1419A2B20& operator=(Element_1419A2B20&& tOther) noexcept;   // 0x00000001419A4350
    ~Element_1419A2B20();
};

// 0x00000001419A2B20
template Element_1419A2B20* std::_Move_backward_unchecked(Element_1419A2B20*, Element_1419A2B20*, Element_1419A2B20*);
