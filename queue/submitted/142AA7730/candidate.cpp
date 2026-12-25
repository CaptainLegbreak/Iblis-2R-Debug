// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0xC8 bytes; its name is a placeholder.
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

struct Element_142AA7730
{
    double aData[0x19];

    Element_142AA7730();
    Element_142AA7730(const Element_142AA7730& tOther);
    Element_142AA7730(Element_142AA7730&& tOther) noexcept;
    Element_142AA7730& operator=(const Element_142AA7730& tOther);
    Element_142AA7730& operator=(Element_142AA7730&& tOther) noexcept;
    ~Element_142AA7730();   // 0x0000000141780980
};
using Vector = std::vector<Element_142AA7730, EnttAllocator<Element_142AA7730>>;

// 0x0000000142AA7730
template void Vector::_Change_array(Element_142AA7730* const, const size_t, const size_t);
