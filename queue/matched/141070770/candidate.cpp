// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0xC50 bytes; its name is a placeholder.
// iblis: std:c++17
#define _HAS_EXCEPTIONS 0
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

namespace std
{
[[noreturn]] void __cdecl _Xlength_error(const char* szMessage);   // 0x00000001439F4770
}
void __cdecl operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0

struct Element_141070770
{
    double aData[0x18A];

    Element_141070770();
    Element_141070770(const Element_141070770& tOther);
    Element_141070770(Element_141070770&& tOther) noexcept;
    Element_141070770& operator=(const Element_141070770& tOther);
    Element_141070770& operator=(Element_141070770&& tOther) noexcept;
    ~Element_141070770();   // 0x00000001406E5140
};
using Vector = std::vector<Element_141070770, EnttAllocator<Element_141070770>>;

// 0x0000000141070770
template void Vector::_Change_array(Element_141070770* const, const size_t, const size_t);
