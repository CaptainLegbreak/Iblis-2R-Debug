// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x6A0 bytes; its name is a placeholder.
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

struct Element_1411D70B0
{
    double aData[0xD4];

    Element_1411D70B0();
    Element_1411D70B0(const Element_1411D70B0& tOther);   // 0x00000001412C1320
    Element_1411D70B0(Element_1411D70B0&& tOther) noexcept;
    Element_1411D70B0& operator=(const Element_1411D70B0& tOther);
    Element_1411D70B0& operator=(Element_1411D70B0&& tOther) noexcept;
    ~Element_1411D70B0();   // 0x0000000141067F80
};

// 0x00000001411D70B0
template Element_1411D70B0* std::_Uninitialized_copy(Element_1411D70B0* const, Element_1411D70B0* const, Element_1411D70B0*, EnttAllocator<Element_1411D70B0>&);
