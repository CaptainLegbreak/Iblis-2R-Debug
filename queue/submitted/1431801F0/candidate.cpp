// The code of 0x00000001410E3D70 with other addresses and constants; the names are placeholders.
// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x60 bytes; its name is a placeholder.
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

struct Element_1431801F0
{
    int aData[0x18];

    Element_1431801F0();
    Element_1431801F0(const Element_1431801F0& tOther);
    Element_1431801F0(Element_1431801F0&& tOther) noexcept;
    Element_1431801F0& operator=(const Element_1431801F0& tOther);   // 0x00000001431809F0
    Element_1431801F0& operator=(Element_1431801F0&& tOther) noexcept;
    ~Element_1431801F0();
};

// 0x00000001431801F0
template Element_1431801F0* std::_Copy_unchecked(const Element_1431801F0*, const Element_1431801F0*, Element_1431801F0*);
