// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0xB8 bytes; its name is a placeholder.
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

struct Element_1413B2670
{
    double aData[0x17];

    Element_1413B2670();
    Element_1413B2670(const Element_1413B2670& tOther);
    Element_1413B2670(Element_1413B2670&& tOther) noexcept;
    Element_1413B2670& operator=(const Element_1413B2670& tOther);
    Element_1413B2670& operator=(Element_1413B2670&& tOther) noexcept;
    ~Element_1413B2670();   // 0x00000001412CE150
};
using Vector = std::vector<Element_1413B2670, EnttAllocator<Element_1413B2670>>;

// 0x00000001413B2670
template void Vector::_Change_array(Element_1413B2670* const, const size_t, const size_t);
