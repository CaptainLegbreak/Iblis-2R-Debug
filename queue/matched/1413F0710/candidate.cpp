// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x70 bytes.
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

struct MissileReleasePointComponent
{
    double aData[0xE];

    MissileReleasePointComponent();
    MissileReleasePointComponent(const MissileReleasePointComponent& tOther);
    MissileReleasePointComponent(MissileReleasePointComponent&& tOther) noexcept;
    MissileReleasePointComponent& operator=(const MissileReleasePointComponent& tOther);
    MissileReleasePointComponent& operator=(MissileReleasePointComponent&& tOther) noexcept;
    ~MissileReleasePointComponent();   // 0x00000001412CE2C0
};
using Vector = std::vector<MissileReleasePointComponent, EnttAllocator<MissileReleasePointComponent>>;

// 0x00000001413F0710
template void Vector::pop_back() noexcept;
