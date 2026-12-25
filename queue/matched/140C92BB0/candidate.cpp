// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x790 bytes; its name is a placeholder.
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

struct Element_140C92BB0
{
    double aData[0xF2];

    Element_140C92BB0();
    Element_140C92BB0(const Element_140C92BB0& tOther);
    Element_140C92BB0(Element_140C92BB0&& tOther) noexcept;
    Element_140C92BB0& operator=(const Element_140C92BB0& tOther);
    Element_140C92BB0& operator=(Element_140C92BB0&& tOther) noexcept;   // 0x0000000140C93370
    ~Element_140C92BB0();
};

// 0x0000000140C92BB0
template Element_140C92BB0* std::_Move_unchecked(Element_140C92BB0*, Element_140C92BB0*, Element_140C92BB0*);
