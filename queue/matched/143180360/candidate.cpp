// The code of 0x00000001410F1A30 with other addresses and constants; the names are placeholders.
// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x60 bytes; its name is a placeholder.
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

struct Element_143180360
{
    int aData[0x18];

    Element_143180360();
    Element_143180360(const Element_143180360& tOther);
    Element_143180360(Element_143180360&& tOther) noexcept;
    Element_143180360& operator=(const Element_143180360& tOther);
    Element_143180360& operator=(Element_143180360&& tOther) noexcept;   // 0x0000000143180970
    ~Element_143180360();
};

// 0x0000000143180360
template Element_143180360* std::_Move_backward_unchecked(Element_143180360*, Element_143180360*, Element_143180360*);
