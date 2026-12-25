// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x8C bytes.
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

struct ChangeVisibilityOnDataEventComponent
{
    int aData[0x23];
};
using Vector = std::vector<ChangeVisibilityOnDataEventComponent, EnttAllocator<ChangeVisibilityOnDataEventComponent>>;

// 0x000000014112D570
template void Vector::pop_back() noexcept;
