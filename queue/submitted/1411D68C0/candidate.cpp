// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x4D8 bytes; its name is a placeholder.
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

struct Element_1411D68C0
{
    double aData[0x9B];

    Element_1411D68C0();
    Element_1411D68C0(const Element_1411D68C0& tOther);   // 0x00000001412C2140
    Element_1411D68C0(Element_1411D68C0&& tOther) noexcept;
    Element_1411D68C0& operator=(const Element_1411D68C0& tOther);
    Element_1411D68C0& operator=(Element_1411D68C0&& tOther) noexcept;
};

// 0x00000001411D68C0
template Element_1411D68C0* std::_Uninitialized_copy(Element_1411D68C0* const, Element_1411D68C0* const, Element_1411D68C0*, EnttAllocator<Element_1411D68C0>&);
