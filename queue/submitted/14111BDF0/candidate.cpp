// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x190 bytes; its name is a placeholder.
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

struct Element_14111BDF0
{
    double aData[0x32];

    Element_14111BDF0();
    Element_14111BDF0(const Element_14111BDF0& tOther);
    Element_14111BDF0(Element_14111BDF0&& tOther) noexcept;
    Element_14111BDF0& operator=(const Element_14111BDF0& tOther);
    Element_14111BDF0& operator=(Element_14111BDF0&& tOther) noexcept;
    ~Element_14111BDF0();   // 0x000000014110BDD0
};
using Vector = std::vector<Element_14111BDF0, EnttAllocator<Element_14111BDF0>>;

// 0x000000014111BDF0
template void Vector::_Tidy() noexcept;
