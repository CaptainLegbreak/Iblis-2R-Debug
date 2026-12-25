// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x28 bytes; its name is a placeholder.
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

struct Element_140681150
{
    double aData[0x5];
};
using Vector = std::vector<Element_140681150, EnttAllocator<Element_140681150>>;

// 0x0000000140681150
template size_t Vector::_Calculate_growth(const size_t) const;
