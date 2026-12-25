// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x30 bytes; its name is a placeholder.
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

struct Element_141473850
{
    double aData[0x6];
};

// 0x0000000141473850
template void std::_Normal_allocator_traits<EnttAllocator<Element_141473850>>::construct<Element_141473850, const Element_141473850&>(EnttAllocator<Element_141473850>&, Element_141473850* const, const Element_141473850&);
