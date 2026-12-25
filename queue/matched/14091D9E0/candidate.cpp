// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0xA0 bytes; its name is a placeholder.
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

struct Element_14091D9E0
{
    double aData[0x14];

    Element_14091D9E0();
    Element_14091D9E0(const Element_14091D9E0& tOther);
    Element_14091D9E0(Element_14091D9E0&& tOther) noexcept;
    Element_14091D9E0& operator=(const Element_14091D9E0& tOther);
    Element_14091D9E0& operator=(Element_14091D9E0&& tOther) noexcept;   // 0x000000014091E7E0
    ~Element_14091D9E0();
};

// 0x000000014091D9E0
template Element_14091D9E0* std::_Move_unchecked(Element_14091D9E0*, Element_14091D9E0*, Element_14091D9E0*);
