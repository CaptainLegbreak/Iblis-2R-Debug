// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x38 bytes.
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

struct PhysicsPartialRagdollComponent
{
    double aData[0x7];

    PhysicsPartialRagdollComponent();
    PhysicsPartialRagdollComponent(const PhysicsPartialRagdollComponent& tOther);
    PhysicsPartialRagdollComponent(PhysicsPartialRagdollComponent&& tOther) noexcept;
    PhysicsPartialRagdollComponent& operator=(const PhysicsPartialRagdollComponent& tOther);
    PhysicsPartialRagdollComponent& operator=(PhysicsPartialRagdollComponent&& tOther) noexcept;
    ~PhysicsPartialRagdollComponent();   // 0x00000001412CE540
};
using Vector = std::vector<PhysicsPartialRagdollComponent, EnttAllocator<PhysicsPartialRagdollComponent>>;

// 0x00000001413F1940
template void Vector::pop_back() noexcept;
