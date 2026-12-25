// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x188 bytes; its name is a placeholder.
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

struct Element_141073120
{
    double aData[0x31];

    Element_141073120();
    Element_141073120(const Element_141073120& tOther);
    Element_141073120(Element_141073120&& tOther) noexcept;
    Element_141073120& operator=(const Element_141073120& tOther);
    Element_141073120& operator=(Element_141073120&& tOther) noexcept;
    ~Element_141073120();   // 0x0000000141067EB0
};
using Vector = std::vector<Element_141073120, EnttAllocator<Element_141073120>>;

// 0x0000000141073120
template void Vector::_Tidy() noexcept;
