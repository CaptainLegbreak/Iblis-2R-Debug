// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x88 bytes.
// iblis: std:c++17
#define _HAS_EXCEPTIONS 0
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

namespace std
{
[[noreturn]] void __cdecl _Xlength_error(const char* szMessage);   // 0x00000001439F4770
}
void __cdecl operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0

struct ModelComponent
{
    double aData[0x11];
};
using Vector = std::vector<ModelComponent, EnttAllocator<ModelComponent>>;

// 0x000000014068B5E0
template void Vector::pop_back() noexcept;
