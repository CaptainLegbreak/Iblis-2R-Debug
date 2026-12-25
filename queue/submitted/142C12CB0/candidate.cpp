// The code of 0x000000014121F6F0 with other addresses and constants; the names are placeholders.
// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x1E8 bytes; its name is a placeholder.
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

struct Element_142C12CB0
{
    double aData[0x3D];

    Element_142C12CB0();
    Element_142C12CB0(const Element_142C12CB0& tOther);   // 0x0000000142C991B0
    Element_142C12CB0(Element_142C12CB0&& tOther) noexcept;
    Element_142C12CB0& operator=(const Element_142C12CB0& tOther);
    Element_142C12CB0& operator=(Element_142C12CB0&& tOther) noexcept;
    ~Element_142C12CB0();
};

// 0x0000000142C12CB0
template void std::_Normal_allocator_traits<EnttAllocator<Element_142C12CB0>>::construct<Element_142C12CB0, const Element_142C12CB0&>(EnttAllocator<Element_142C12CB0>&, Element_142C12CB0* const, const Element_142C12CB0&);
