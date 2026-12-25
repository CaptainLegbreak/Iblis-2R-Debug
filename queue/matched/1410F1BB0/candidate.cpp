// The code of 0x00000001412661C0 with other addresses and constants; the names are placeholders.
// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x2B0 bytes; its name is a placeholder.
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

struct Element_1410F1BB0
{
    double aData[0x56];

    Element_1410F1BB0();
    Element_1410F1BB0(const Element_1410F1BB0& tOther);
    Element_1410F1BB0(Element_1410F1BB0&& tOther) noexcept;
    Element_1410F1BB0& operator=(const Element_1410F1BB0& tOther);
    Element_1410F1BB0& operator=(Element_1410F1BB0&& tOther) noexcept;   // 0x000000014110CB10
    ~Element_1410F1BB0();
};

// 0x00000001410F1BB0
template Element_1410F1BB0* std::_Move_backward_unchecked(Element_1410F1BB0*, Element_1410F1BB0*, Element_1410F1BB0*);
