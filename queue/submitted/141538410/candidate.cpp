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

struct alignas(16) Element_141538410
{
    double aData[0x32];
};

// 0x0000000141538410
template Element_141538410* EnttAllocator<Element_141538410>::allocate(std::size_t);
