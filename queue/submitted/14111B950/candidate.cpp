// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x8C bytes; its name is a placeholder.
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

struct Element_14111B950
{
    int aData[0x23];
};
using Vector = std::vector<Element_14111B950, EnttAllocator<Element_14111B950>>;

// 0x000000014111B950
template void Vector::_Tidy() noexcept;
