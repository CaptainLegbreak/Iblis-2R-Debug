// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x58 bytes.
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

struct FadeTargetComponent
{
    double aData[0xB];

    FadeTargetComponent();
    FadeTargetComponent(const FadeTargetComponent& tOther);
    FadeTargetComponent(FadeTargetComponent&& tOther) noexcept;
    FadeTargetComponent& operator=(const FadeTargetComponent& tOther);
    FadeTargetComponent& operator=(FadeTargetComponent&& tOther) noexcept;
    ~FadeTargetComponent();   // 0x00000001412CE1E0
};
using Vector = std::vector<FadeTargetComponent, EnttAllocator<FadeTargetComponent>>;

// 0x00000001413F02F0
template void Vector::pop_back() noexcept;
