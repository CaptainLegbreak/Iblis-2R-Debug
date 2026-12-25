// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x2F0 bytes; its name is a placeholder.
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

struct Element_1411D6FE0
{
    double aData[0x5E];

    Element_1411D6FE0();
    Element_1411D6FE0(const Element_1411D6FE0& tOther);   // 0x00000001412C08A0
    Element_1411D6FE0(Element_1411D6FE0&& tOther) noexcept;
    Element_1411D6FE0& operator=(const Element_1411D6FE0& tOther);
    Element_1411D6FE0& operator=(Element_1411D6FE0&& tOther) noexcept;
    ~Element_1411D6FE0();   // 0x00000001412CE330
};

// 0x00000001411D6FE0
template Element_1411D6FE0* std::_Uninitialized_copy(Element_1411D6FE0* const, Element_1411D6FE0* const, Element_1411D6FE0*, EnttAllocator<Element_1411D6FE0>&);
