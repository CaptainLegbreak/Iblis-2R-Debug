// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x130 bytes; its name is a placeholder.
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
void* __cdecl operator new(size_t nSize);   // 0x00000001437D54F0
void __cdecl operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0

struct Element_141266000
{
    double aData[0x26];

    Element_141266000();
    Element_141266000(const Element_141266000& tOther);
    Element_141266000(Element_141266000&& tOther) noexcept;
    Element_141266000& operator=(const Element_141266000& tOther);
    Element_141266000& operator=(Element_141266000&& tOther) noexcept;   // 0x00000001412D0D80
    ~Element_141266000();
};

// 0x0000000141266000
template Element_141266000* std::_Move_unchecked(Element_141266000*, Element_141266000*, Element_141266000*);
