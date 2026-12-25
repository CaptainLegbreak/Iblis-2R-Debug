// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0xC50 bytes.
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

struct SkeletalAnimationComponent
{
    double aData[0x18A];

    SkeletalAnimationComponent();
    SkeletalAnimationComponent(const SkeletalAnimationComponent& tOther);
    SkeletalAnimationComponent(SkeletalAnimationComponent&& tOther) noexcept;
    SkeletalAnimationComponent& operator=(const SkeletalAnimationComponent& tOther);
    SkeletalAnimationComponent& operator=(SkeletalAnimationComponent&& tOther) noexcept;
    ~SkeletalAnimationComponent();   // 0x00000001406E5140
};
using Vector = std::vector<SkeletalAnimationComponent, EnttAllocator<SkeletalAnimationComponent>>;

// 0x00000001406ECCC0
template void Vector::pop_back() noexcept;
