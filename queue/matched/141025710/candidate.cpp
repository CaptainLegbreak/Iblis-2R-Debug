// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x1A0 bytes; its name is a placeholder.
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

struct Element_141025710
{
    double aData[0x34];

    Element_141025710();
    Element_141025710(const Element_141025710& tOther);
    Element_141025710(Element_141025710&& tOther) noexcept;
    Element_141025710& operator=(const Element_141025710& tOther);
    Element_141025710& operator=(Element_141025710&& tOther) noexcept;
    ~Element_141025710();   // 0x000000014101E7E0
};
using Vector = std::vector<Element_141025710, EnttAllocator<Element_141025710>>;

// 0x0000000141025710
template void Vector::_Tidy() noexcept;
