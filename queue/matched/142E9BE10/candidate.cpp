// The code of 0x0000000140F649F0 with other addresses and constants; the names are placeholders.
// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x98 bytes; its name is a placeholder.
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
void* __cdecl operator new(size_t nSize);   // 0x00000001437D54F0
void __cdecl operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0

struct Element_142E9BE10
{
    double aData[0x13];

    Element_142E9BE10();
    Element_142E9BE10(const Element_142E9BE10& tOther);
    Element_142E9BE10(Element_142E9BE10&& tOther) noexcept;
    Element_142E9BE10& operator=(const Element_142E9BE10& tOther);   // 0x0000000142EA3D20
    Element_142E9BE10& operator=(Element_142E9BE10&& tOther) noexcept;
    ~Element_142E9BE10();
};

// 0x0000000142E9BE10
template Element_142E9BE10* std::_Copy_unchecked(const Element_142E9BE10*, const Element_142E9BE10*, Element_142E9BE10*);
