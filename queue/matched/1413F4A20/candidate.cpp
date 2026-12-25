// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x2F0 bytes.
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

class MoveAnimationSelectComponent
{
public:
    double aData[0x5E];

    MoveAnimationSelectComponent();
    MoveAnimationSelectComponent(const MoveAnimationSelectComponent& tOther);
    MoveAnimationSelectComponent(MoveAnimationSelectComponent&& tOther) noexcept;
    MoveAnimationSelectComponent& operator=(const MoveAnimationSelectComponent& tOther);
    MoveAnimationSelectComponent& operator=(MoveAnimationSelectComponent&& tOther) noexcept;
    ~MoveAnimationSelectComponent();   // 0x00000001412CE330
};
using Vector = std::vector<MoveAnimationSelectComponent, EnttAllocator<MoveAnimationSelectComponent>>;

// 0x00000001413F4A20
template void Vector::pop_back() noexcept;
