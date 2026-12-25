// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0xE0 bytes.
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

struct TerrainStampComponent
{
    double aData[0x1C];

    TerrainStampComponent();
    TerrainStampComponent(const TerrainStampComponent& tOther);
    TerrainStampComponent(TerrainStampComponent&& tOther) noexcept;
    TerrainStampComponent& operator=(const TerrainStampComponent& tOther);
    TerrainStampComponent& operator=(TerrainStampComponent&& tOther) noexcept;
    ~TerrainStampComponent();   // 0x00000001412CE790
};
using Vector = std::vector<TerrainStampComponent, EnttAllocator<TerrainStampComponent>>;

// 0x00000001413F29E0
template void Vector::pop_back() noexcept;
