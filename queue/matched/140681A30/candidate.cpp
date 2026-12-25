// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0xC50 bytes; its name is a placeholder.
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

struct Element_140681A30
{
    double aData[0x18A];
};
using Vector = std::vector<Element_140681A30, EnttAllocator<Element_140681A30>>;

// 0x0000000140681A30
template void Vector::_Orphan_range(Element_140681A30*, Element_140681A30*) const;
