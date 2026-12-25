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

struct Element_140BC83A0
{
    double aData[0x14];

    Element_140BC83A0();
    Element_140BC83A0(const Element_140BC83A0& tOther);
    Element_140BC83A0(Element_140BC83A0&& tOther) noexcept;
    Element_140BC83A0& operator=(const Element_140BC83A0& tOther);   // 0x0000000140BC8CD0
    Element_140BC83A0& operator=(Element_140BC83A0&& tOther) noexcept;
    ~Element_140BC83A0();
};

// 0x0000000140BC83A0
template Element_140BC83A0* std::_Copy_unchecked(const Element_140BC83A0*, const Element_140BC83A0*, Element_140BC83A0*);
