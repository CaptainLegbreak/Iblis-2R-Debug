// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x58 bytes; its name is a placeholder.
// iblis: std:c++17
#define _HAS_EXCEPTIONS 0
#include <memory>
#include <vector>
#include "entt/core/allocator.hpp"

namespace std
{
[[noreturn]] void __cdecl _Xlength_error(const char* szMessage);   // 0x00000001439F4770
}
void __cdecl operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0

struct Element_140C8AC80
{
    double aData[0xB];

    Element_140C8AC80();
    Element_140C8AC80(const Element_140C8AC80& tOther);
    Element_140C8AC80(Element_140C8AC80&& tOther) noexcept;
    Element_140C8AC80& operator=(const Element_140C8AC80& tOther);   // 0x0000000140C8C170
    Element_140C8AC80& operator=(Element_140C8AC80&& tOther) noexcept;
    ~Element_140C8AC80();
};

// 0x0000000140C8AC80
template Element_140C8AC80* std::_Copy_unchecked(const Element_140C8AC80*, const Element_140C8AC80*, Element_140C8AC80*);
