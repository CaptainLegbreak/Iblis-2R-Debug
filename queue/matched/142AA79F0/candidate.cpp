// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0xB4 bytes; its name is a placeholder.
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
void* __cdecl operator new(size_t nSize);   // 0x00000001437D54F0
void __cdecl operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0

struct Element_142AA79F0
{
    int aData[0x2D];
};
using Vector = std::vector<Element_142AA79F0, EnttAllocator<Element_142AA79F0>>;

// 0x0000000142AA79F0
template void Vector::_Change_array(Element_142AA79F0* const, const size_t, const size_t);
