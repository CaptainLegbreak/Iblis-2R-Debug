// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x418 bytes.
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

struct ActiveAnimationEventsComponent
{
    double aData[0x83];

    ActiveAnimationEventsComponent();
    ActiveAnimationEventsComponent(const ActiveAnimationEventsComponent& tOther);
    ActiveAnimationEventsComponent(ActiveAnimationEventsComponent&& tOther) noexcept;
    ActiveAnimationEventsComponent& operator=(const ActiveAnimationEventsComponent& tOther);
    ActiveAnimationEventsComponent& operator=(ActiveAnimationEventsComponent&& tOther) noexcept;
    ~ActiveAnimationEventsComponent();   // 0x00000001412CDE70
};
using Vector = std::vector<ActiveAnimationEventsComponent, EnttAllocator<ActiveAnimationEventsComponent>>;

// 0x00000001413EECA0
template void Vector::pop_back() noexcept;
