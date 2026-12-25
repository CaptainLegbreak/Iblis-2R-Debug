// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0xA50 bytes; its name is a placeholder.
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

struct Element_1413B44E0
{
    double aData[0x14A];

    Element_1413B44E0();
    Element_1413B44E0(const Element_1413B44E0& tOther);
    Element_1413B44E0(Element_1413B44E0&& tOther) noexcept;
    Element_1413B44E0& operator=(const Element_1413B44E0& tOther);
    Element_1413B44E0& operator=(Element_1413B44E0&& tOther) noexcept;
    ~Element_1413B44E0();   // 0x0000000141067D60
};
using Vector = std::vector<Element_1413B44E0, EnttAllocator<Element_1413B44E0>>;

// 0x00000001413B44E0
template void Vector::_Change_array(Element_1413B44E0* const, const size_t, const size_t);
