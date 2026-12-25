// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x20 bytes; its name is a placeholder.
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

struct alignas(16) Element_141538BF0
{
    double aData[0x4];
};

// 0x0000000141538BF0
template Element_141538BF0* EnttAllocator<Element_141538BF0>::allocate(std::size_t);
