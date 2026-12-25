// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x468 bytes; its name is a placeholder.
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

struct Element_1411D6D70
{
    double aData[0x8D];

    Element_1411D6D70();
    Element_1411D6D70(const Element_1411D6D70& tOther);   // 0x00000001412BF7A0
    Element_1411D6D70(Element_1411D6D70&& tOther) noexcept;
    Element_1411D6D70& operator=(const Element_1411D6D70& tOther);
    Element_1411D6D70& operator=(Element_1411D6D70&& tOther) noexcept;
    ~Element_1411D6D70();   // 0x00000001412CE1A0
};

// 0x00000001411D6D70
template Element_1411D6D70* std::_Uninitialized_copy(Element_1411D6D70* const, Element_1411D6D70* const, Element_1411D6D70*, EnttAllocator<Element_1411D6D70>&);
