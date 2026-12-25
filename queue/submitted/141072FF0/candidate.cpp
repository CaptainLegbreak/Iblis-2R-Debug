// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0xA50 bytes; its name is a placeholder.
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

struct Element_141072FF0
{
    double aData[0x14A];

    Element_141072FF0();
    Element_141072FF0(const Element_141072FF0& tOther);
    Element_141072FF0(Element_141072FF0&& tOther) noexcept;
    Element_141072FF0& operator=(const Element_141072FF0& tOther);
    Element_141072FF0& operator=(Element_141072FF0&& tOther) noexcept;
    ~Element_141072FF0();   // 0x0000000141067D60
};
using Vector = std::vector<Element_141072FF0, EnttAllocator<Element_141072FF0>>;

// 0x0000000141072FF0
template void Vector::_Tidy() noexcept;
