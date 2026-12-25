// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x6B0 bytes; its name is a placeholder.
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

struct Element_1414920F0
{
    double aData[0xD6];

    Element_1414920F0();
    Element_1414920F0(const Element_1414920F0& tOther);
    Element_1414920F0(Element_1414920F0&& tOther) noexcept;
    Element_1414920F0& operator=(const Element_1414920F0& tOther);
    Element_1414920F0& operator=(Element_1414920F0&& tOther) noexcept;
    ~Element_1414920F0();   // 0x00000001412CE030
};
using Vector = std::vector<Element_1414920F0, EnttAllocator<Element_1414920F0>>;

// 0x00000001414920F0
template void Vector::_Change_array(Element_1414920F0* const, const size_t, const size_t);
