// The code of 0x000000014172AAA0 with other addresses and constants; the names are placeholders.
// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0xB98 bytes; its name is a placeholder.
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

struct Element_1417C5010
{
    double aData[0x173];

    Element_1417C5010();
    Element_1417C5010(const Element_1417C5010& tOther);   // 0x00000001417C9EE0
    Element_1417C5010(Element_1417C5010&& tOther) noexcept;
    Element_1417C5010& operator=(const Element_1417C5010& tOther);
    Element_1417C5010& operator=(Element_1417C5010&& tOther) noexcept;
    ~Element_1417C5010();
};

// 0x00000001417C5010
template void std::_Uninitialized_backout_al<EnttAllocator<Element_1417C5010>>::_Emplace_back<Element_1417C5010&>(Element_1417C5010&);
