// The standard library's (MSVC 2019), for an element of 0x68 bytes.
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

struct MirroredWeaponComponent
{
    double aData[0xD];

    MirroredWeaponComponent();
    MirroredWeaponComponent(const MirroredWeaponComponent& tOther);
    MirroredWeaponComponent(MirroredWeaponComponent&& tOther) noexcept;
    MirroredWeaponComponent& operator=(const MirroredWeaponComponent& tOther);
    MirroredWeaponComponent& operator=(MirroredWeaponComponent&& tOther) noexcept;
    ~MirroredWeaponComponent();   // 0x0000000140679CA0
};

// 0x000000014068B480
template void std::vector<MirroredWeaponComponent, EnttAllocator<MirroredWeaponComponent>>::pop_back() noexcept;
