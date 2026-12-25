// The code of 0x00000001412661C0 with other addresses and constants; the names are placeholders.
// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x1E8 bytes; its name is a placeholder.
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

struct Element_143FA2EF0
{
    double aData[0x3D];

    Element_143FA2EF0();
    Element_143FA2EF0(const Element_143FA2EF0& tOther);
    Element_143FA2EF0(Element_143FA2EF0&& tOther) noexcept;
    Element_143FA2EF0& operator=(const Element_143FA2EF0& tOther);
    Element_143FA2EF0& operator=(Element_143FA2EF0&& tOther) noexcept;   // 0x0000000143FA4430
    ~Element_143FA2EF0();
};

// 0x0000000143FA2EF0
template Element_143FA2EF0* std::_Move_backward_unchecked(Element_143FA2EF0*, Element_143FA2EF0*, Element_143FA2EF0*);
