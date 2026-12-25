// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x28 bytes; its name is a placeholder.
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

struct Element_140682650
{
    double aData[0x5];

    Element_140682650();
    Element_140682650(const Element_140682650& tOther);
    Element_140682650(Element_140682650&& tOther) noexcept;   // 0x00000001406782A0
    Element_140682650& operator=(const Element_140682650& tOther);
    Element_140682650& operator=(Element_140682650&& tOther) noexcept;
    ~Element_140682650();   // 0x0000000140679D50
};
using Vector = std::vector<Element_140682650, EnttAllocator<Element_140682650>>;

// 0x0000000140682650
template void Vector::_Umove_if_noexcept(Element_140682650*, Element_140682650*, Element_140682650*);
