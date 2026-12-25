// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x148 bytes.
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

struct VisualDataBoxDefinitionComponent
{
    double aData[0x29];

    VisualDataBoxDefinitionComponent();
    VisualDataBoxDefinitionComponent(const VisualDataBoxDefinitionComponent& tOther);
    VisualDataBoxDefinitionComponent(VisualDataBoxDefinitionComponent&& tOther) noexcept;
    VisualDataBoxDefinitionComponent& operator=(const VisualDataBoxDefinitionComponent& tOther);
    VisualDataBoxDefinitionComponent& operator=(VisualDataBoxDefinitionComponent&& tOther) noexcept;
    ~VisualDataBoxDefinitionComponent();   // 0x0000000142B00610
};
using Vector = std::vector<VisualDataBoxDefinitionComponent, EnttAllocator<VisualDataBoxDefinitionComponent>>;

// 0x0000000142B04500
template void Vector::pop_back() noexcept;
