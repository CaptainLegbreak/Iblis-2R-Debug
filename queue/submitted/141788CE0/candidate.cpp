// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x118 bytes; its name is a placeholder.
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

struct Element_141788CE0
{
    double aData[0x23];

    Element_141788CE0();
    Element_141788CE0(const Element_141788CE0& tOther);
    Element_141788CE0(Element_141788CE0&& tOther) noexcept;
    Element_141788CE0& operator=(const Element_141788CE0& tOther);
    Element_141788CE0& operator=(Element_141788CE0&& tOther) noexcept;
    ~Element_141788CE0();   // 0x00000001417808F0
};
using Vector = std::vector<Element_141788CE0, EnttAllocator<Element_141788CE0>>;

// 0x0000000141788CE0
template void Vector::_Change_array(Element_141788CE0* const, const size_t, const size_t);
