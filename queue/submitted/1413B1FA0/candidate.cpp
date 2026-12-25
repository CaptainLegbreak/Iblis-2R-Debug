// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x60 bytes; its name is a placeholder.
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

struct Element_1413B1FA0
{
    double aData[0xC];
};
using Vector = std::vector<Element_1413B1FA0, EnttAllocator<Element_1413B1FA0>>;

// 0x00000001413B1FA0
template void Vector::_Change_array(Element_1413B1FA0* const, const size_t, const size_t);
