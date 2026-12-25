// The standard library's (MSVC 2019), for an element of 0x170 bytes; its name is a placeholder.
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
void* __cdecl operator new(size_t nSize);   // 0x00000001437D54F0
void __cdecl operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0

struct Element_142CCC5E0
{
    double aData[0x2E];

    Element_142CCC5E0();
    Element_142CCC5E0(const Element_142CCC5E0& tOther);
    Element_142CCC5E0(Element_142CCC5E0&& tOther) noexcept;
    Element_142CCC5E0& operator=(const Element_142CCC5E0& tOther);
    Element_142CCC5E0& operator=(Element_142CCC5E0&& tOther) noexcept;
    ~Element_142CCC5E0();   // 0x0000000142CA0F60
};

// 0x0000000142CCC5E0
template void std::vector<Element_142CCC5E0, EnttAllocator<Element_142CCC5E0>>::_Change_array(Element_142CCC5E0 *const, unsigned __int64, unsigned __int64);
