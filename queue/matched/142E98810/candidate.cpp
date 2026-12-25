// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x50 bytes; its name is a placeholder.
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

struct Element_142E98810
{
    int aData[0x14];

    Element_142E98810();   // 0x0000000142EA2B10
};
using Vector = std::vector<Element_142E98810, EnttAllocator<Element_142E98810>>;

// 0x0000000142E98810
template Element_142E98810* Vector::_Emplace_reallocate<>(Element_142E98810* const);
