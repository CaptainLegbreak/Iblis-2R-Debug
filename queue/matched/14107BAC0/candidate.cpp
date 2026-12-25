// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x10 bytes.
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

struct SkeletonComponent
{
    double aData[0x2];

    SkeletonComponent();
    SkeletonComponent(const SkeletonComponent& tOther);
    SkeletonComponent(SkeletonComponent&& tOther) noexcept;
    SkeletonComponent& operator=(const SkeletonComponent& tOther);
    SkeletonComponent& operator=(SkeletonComponent&& tOther) noexcept;
    ~SkeletonComponent();   // 0x0000000141068000
};
using Vector = std::vector<SkeletonComponent, EnttAllocator<SkeletonComponent>>;

// 0x000000014107BAC0
template void Vector::pop_back() noexcept;
