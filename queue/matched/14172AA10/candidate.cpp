// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x118 bytes; its name is a placeholder.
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

struct Element_14172AA10
{
    double aData[0x23];

    Element_14172AA10();
    Element_14172AA10(const Element_14172AA10& tOther);   // 0x000000014177EA20
    Element_14172AA10(Element_14172AA10&& tOther) noexcept;
    Element_14172AA10& operator=(const Element_14172AA10& tOther);
    Element_14172AA10& operator=(Element_14172AA10&& tOther) noexcept;
    ~Element_14172AA10();
};

// 0x000000014172AA10
template void std::_Uninitialized_backout_al<EnttAllocator<Element_14172AA10>>::_Emplace_back<Element_14172AA10&>(Element_14172AA10&);
