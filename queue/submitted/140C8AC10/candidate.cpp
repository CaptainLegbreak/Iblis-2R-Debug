// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x30 bytes; its name is a placeholder.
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

struct Element_140C8AC10
{
    double aData[0x6];

    Element_140C8AC10();
    Element_140C8AC10(const Element_140C8AC10& tOther);
    Element_140C8AC10(Element_140C8AC10&& tOther) noexcept;
    Element_140C8AC10& operator=(const Element_140C8AC10& tOther);   // 0x0000000140C8C120
    Element_140C8AC10& operator=(Element_140C8AC10&& tOther) noexcept;
    ~Element_140C8AC10();
};

// 0x0000000140C8AC10
template Element_140C8AC10* std::_Copy_unchecked(const Element_140C8AC10*, const Element_140C8AC10*, Element_140C8AC10*);
