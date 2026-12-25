// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x58 bytes; its name is a placeholder.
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

struct Element_1411C9750
{
    int aData[0x16];

    Element_1411C9750();   // 0x00000001412C3060
};
using Vector = std::vector<Element_1411C9750, EnttAllocator<Element_1411C9750>>;

// 0x00000001411C9750
template Element_1411C9750* Vector::_Emplace_reallocate<>(Element_1411C9750* const);
