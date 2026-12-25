// The standard library's (MSVC 2019), for an element of 0x858 bytes.
// iblis: std:c++17
#define _HAS_EXCEPTIONS 0
#include <memory>
#include <vector>
#include "entt/core/allocator.hpp"

namespace std
{
[[noreturn]] void __cdecl _Xlength_error(const char* szMessage);   // 0x00000001439F4770
[[noreturn]] void __cdecl _Xout_of_range(const char* szMessage);   // 0x00000001439F47B0
extern _Prhand _Raise_handler;   // 0x000000014B0EA208
}
void __cdecl operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0

class IKComponent
{
public:
    double aData[0x10B];

    IKComponent();
    IKComponent(const IKComponent& tOther);
    IKComponent(IKComponent&& tOther) noexcept;
    IKComponent& operator=(const IKComponent& tOther);
    IKComponent& operator=(IKComponent&& tOther) noexcept;
    ~IKComponent();   // 0x00000001412CE260
};

// 0x00000001413F48B0
template void std::vector<IKComponent, EnttAllocator<IKComponent>>::pop_back() noexcept;
