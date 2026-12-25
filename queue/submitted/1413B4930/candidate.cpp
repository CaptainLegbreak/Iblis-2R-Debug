// The standard library's (MSVC 2019), for an element of 0x6A0 bytes; its name is a placeholder.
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

struct Element_1413B4930
{
    double aData[0xD4];

    Element_1413B4930();
    Element_1413B4930(const Element_1413B4930& tOther);
    Element_1413B4930(Element_1413B4930&& tOther) noexcept;
    Element_1413B4930& operator=(const Element_1413B4930& tOther);
    Element_1413B4930& operator=(Element_1413B4930&& tOther) noexcept;
    ~Element_1413B4930();   // 0x0000000141067F80
};

// 0x00000001413B4930
template void std::vector<Element_1413B4930, EnttAllocator<Element_1413B4930>>::_Change_array(Element_1413B4930 *const, unsigned __int64, unsigned __int64);
