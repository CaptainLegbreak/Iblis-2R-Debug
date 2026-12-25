// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x6B0 bytes.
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

struct DamageFXComponent
{
    double aData[0xD6];

    DamageFXComponent();
    DamageFXComponent(const DamageFXComponent& tOther);
    DamageFXComponent(DamageFXComponent&& tOther) noexcept;
    DamageFXComponent& operator=(const DamageFXComponent& tOther);
    DamageFXComponent& operator=(DamageFXComponent&& tOther) noexcept;
    ~DamageFXComponent();   // 0x00000001412CE030
};
using Vector = std::vector<DamageFXComponent, EnttAllocator<DamageFXComponent>>;

// 0x00000001413EF7B0
template void Vector::pop_back() noexcept;
