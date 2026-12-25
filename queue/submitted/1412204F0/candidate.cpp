// The code of 0x000000014121F6F0 with other addresses and constants; the names are placeholders.
// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0xA50 bytes; its name is a placeholder.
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

struct Element_1412204F0
{
    double aData[0x14A];

    Element_1412204F0();
    Element_1412204F0(const Element_1412204F0& tOther);   // 0x00000001412BF8B0
    Element_1412204F0(Element_1412204F0&& tOther) noexcept;
    Element_1412204F0& operator=(const Element_1412204F0& tOther);
    Element_1412204F0& operator=(Element_1412204F0&& tOther) noexcept;
    ~Element_1412204F0();
};

// 0x00000001412204F0
template void std::_Normal_allocator_traits<EnttAllocator<Element_1412204F0>>::construct<Element_1412204F0, const Element_1412204F0&>(EnttAllocator<Element_1412204F0>&, Element_1412204F0* const, const Element_1412204F0&);
