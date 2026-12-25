// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x290 bytes; its name is a placeholder.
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

struct Element_14178A160
{
    double aData[0x52];

    Element_14178A160();
    Element_14178A160(const Element_14178A160& tOther);
    Element_14178A160(Element_14178A160&& tOther) noexcept;
    Element_14178A160& operator=(const Element_14178A160& tOther);
    Element_14178A160& operator=(Element_14178A160&& tOther) noexcept;
    ~Element_14178A160();   // 0x00000001412CE820
};
using Vector = std::vector<Element_14178A160, EnttAllocator<Element_14178A160>>;

// 0x000000014178A160
template void Vector::_Change_array(Element_14178A160* const, const size_t, const size_t);
