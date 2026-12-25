// The code of 0x000000014121F6F0 with other addresses and constants; the names are placeholders.
// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x170 bytes; its name is a placeholder.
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

struct Element_142C12A70
{
    double aData[0x2E];

    Element_142C12A70();
    Element_142C12A70(const Element_142C12A70& tOther);   // 0x0000000142C985E0
    Element_142C12A70(Element_142C12A70&& tOther) noexcept;
    Element_142C12A70& operator=(const Element_142C12A70& tOther);
    Element_142C12A70& operator=(Element_142C12A70&& tOther) noexcept;
    ~Element_142C12A70();
};

// 0x0000000142C12A70
template void std::_Normal_allocator_traits<EnttAllocator<Element_142C12A70>>::construct<Element_142C12A70, const Element_142C12A70&>(EnttAllocator<Element_142C12A70>&, Element_142C12A70* const, const Element_142C12A70&);
