// The code of 0x000000014121F6F0 with other addresses and constants; the names are placeholders.
// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x418 bytes; its name is a placeholder.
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

struct Element_143016AA0
{
    double aData[0x83];

    Element_143016AA0();
    Element_143016AA0(const Element_143016AA0& tOther);   // 0x0000000143019200
    Element_143016AA0(Element_143016AA0&& tOther) noexcept;
    Element_143016AA0& operator=(const Element_143016AA0& tOther);
    Element_143016AA0& operator=(Element_143016AA0&& tOther) noexcept;
    ~Element_143016AA0();
};

// 0x0000000143016AA0
template void std::_Normal_allocator_traits<EnttAllocator<Element_143016AA0>>::construct<Element_143016AA0, const Element_143016AA0&>(EnttAllocator<Element_143016AA0>&, Element_143016AA0* const, const Element_143016AA0&);
