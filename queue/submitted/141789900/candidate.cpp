// The standard library's (MSVC 2019), for an element of 0xE0 bytes; its name is a placeholder.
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

struct Element_141789900
{
    double aData[0x1C];

    Element_141789900();
    Element_141789900(const Element_141789900& tOther);
    Element_141789900(Element_141789900&& tOther) noexcept;
    Element_141789900& operator=(const Element_141789900& tOther);
    Element_141789900& operator=(Element_141789900&& tOther) noexcept;
    ~Element_141789900();   // 0x00000001412CE900
};

// 0x0000000141789900
template void std::vector<Element_141789900, EnttAllocator<Element_141789900>>::_Change_array(Element_141789900 *const, unsigned __int64, unsigned __int64);
