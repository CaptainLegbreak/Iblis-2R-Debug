// The standard library's (MSVC 2019), for an element of 0x28 bytes; its name is a placeholder.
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

struct Element_140681210
{
    double aData[0x5];

    Element_140681210();
    Element_140681210(const Element_140681210& tOther);
    Element_140681210(Element_140681210&& tOther) noexcept;
    Element_140681210& operator=(const Element_140681210& tOther);
    Element_140681210& operator=(Element_140681210&& tOther) noexcept;
    ~Element_140681210();   // 0x0000000140679D50
};

// 0x0000000140681210
template void std::vector<Element_140681210, EnttAllocator<Element_140681210>>::_Change_array(Element_140681210 *const, unsigned __int64, unsigned __int64);
