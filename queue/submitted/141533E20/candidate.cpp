// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x550 bytes; its name is a placeholder.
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

struct Element_141533E20
{
    double aData[0xAA];

    Element_141533E20();
    Element_141533E20(const Element_141533E20& tOther);
    Element_141533E20(Element_141533E20&& tOther) noexcept;
    Element_141533E20& operator=(const Element_141533E20& tOther);
    Element_141533E20& operator=(Element_141533E20&& tOther) noexcept;
    ~Element_141533E20();   // 0x000000014152CF50
};
using Vector = std::vector<Element_141533E20, EnttAllocator<Element_141533E20>>;

// 0x0000000141533E20
template void Vector::_Change_array(Element_141533E20* const, const size_t, const size_t);
