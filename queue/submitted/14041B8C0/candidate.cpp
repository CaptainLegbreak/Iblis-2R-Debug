// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x10 bytes; its name is a placeholder.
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
void __cdecl operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0

struct Element_14041B8C0
{
    double aData[0x2];

    Element_14041B8C0();
    Element_14041B8C0(const Element_14041B8C0& tOther);
    Element_14041B8C0(Element_14041B8C0&& tOther) noexcept;
    Element_14041B8C0& operator=(const Element_14041B8C0& tOther);
    Element_14041B8C0& operator=(Element_14041B8C0&& tOther) noexcept;   // 0x00000001415B6810
    ~Element_14041B8C0();
};

// 0x000000014041B8C0
template Element_14041B8C0* std::_Move_unchecked(Element_14041B8C0*, Element_14041B8C0*, Element_14041B8C0*);
