// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0xD0 bytes; its name is a placeholder.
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

struct Element_141070CF0
{
    double aData[0x1A];

    Element_141070CF0();
    Element_141070CF0(const Element_141070CF0& tOther);
    Element_141070CF0(Element_141070CF0&& tOther) noexcept;
    Element_141070CF0& operator=(const Element_141070CF0& tOther);
    Element_141070CF0& operator=(Element_141070CF0&& tOther) noexcept;
    ~Element_141070CF0();   // 0x0000000141068080
};
using Vector = std::vector<Element_141070CF0, EnttAllocator<Element_141070CF0>>;

// 0x0000000141070CF0
template void Vector::_Change_array(Element_141070CF0* const, const size_t, const size_t);
