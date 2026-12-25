// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0xB98 bytes; its name is a placeholder.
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

struct Element_1417CBDD0
{
    double aData[0x173];

    Element_1417CBDD0();
    Element_1417CBDD0(const Element_1417CBDD0& tOther);
    Element_1417CBDD0(Element_1417CBDD0&& tOther) noexcept;
    Element_1417CBDD0& operator=(const Element_1417CBDD0& tOther);
    Element_1417CBDD0& operator=(Element_1417CBDD0&& tOther) noexcept;
    ~Element_1417CBDD0();   // 0x00000001417CA190
};
using Vector = std::vector<Element_1417CBDD0, EnttAllocator<Element_1417CBDD0>>;

// 0x00000001417CBDD0
template void Vector::_Change_array(Element_1417CBDD0* const, const size_t, const size_t);
