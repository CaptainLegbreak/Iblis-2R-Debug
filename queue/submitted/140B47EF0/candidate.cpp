// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x270 bytes; its name is a placeholder.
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

struct Element_140B47EF0
{
    double aData[0x4E];

    Element_140B47EF0();
    Element_140B47EF0(const Element_140B47EF0& tOther);
    Element_140B47EF0(Element_140B47EF0&& tOther) noexcept;
    Element_140B47EF0& operator=(const Element_140B47EF0& tOther);
    Element_140B47EF0& operator=(Element_140B47EF0&& tOther) noexcept;   // 0x0000000140B49130
    ~Element_140B47EF0();
};

// 0x0000000140B47EF0
template Element_140B47EF0* std::_Move_unchecked(Element_140B47EF0*, Element_140B47EF0*, Element_140B47EF0*);
