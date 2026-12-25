// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0xD0 bytes; its name is a placeholder.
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

struct Element_14149A120
{
    double aData[0x1A];

    Element_14149A120();
    Element_14149A120(const Element_14149A120& tOther);   // 0x000000014149AEB0
    Element_14149A120(Element_14149A120&& tOther) noexcept;
    Element_14149A120& operator=(const Element_14149A120& tOther);
    Element_14149A120& operator=(Element_14149A120&& tOther) noexcept;
    ~Element_14149A120();   // 0x00000001412CE930
};

// 0x000000014149A120
template Element_14149A120* std::_Uninitialized_copy(Element_14149A120* const, Element_14149A120* const, Element_14149A120*, EnttAllocator<Element_14149A120>&);
