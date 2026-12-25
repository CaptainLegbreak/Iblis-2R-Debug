// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x118 bytes.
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

struct DefinitionPreloadComponent
{
    double aData[0x23];

    DefinitionPreloadComponent();
    DefinitionPreloadComponent(const DefinitionPreloadComponent& tOther);
    DefinitionPreloadComponent(DefinitionPreloadComponent&& tOther) noexcept;
    DefinitionPreloadComponent& operator=(const DefinitionPreloadComponent& tOther);
    DefinitionPreloadComponent& operator=(DefinitionPreloadComponent&& tOther) noexcept;
    ~DefinitionPreloadComponent();   // 0x00000001417808F0
};
using Vector = std::vector<DefinitionPreloadComponent, EnttAllocator<DefinitionPreloadComponent>>;

// 0x00000001417976E0
template void Vector::pop_back() noexcept;
