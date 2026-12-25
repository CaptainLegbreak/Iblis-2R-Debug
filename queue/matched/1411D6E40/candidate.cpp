// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0xA50 bytes; its name is a placeholder.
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

struct Element_1411D6E40
{
    double aData[0x14A];

    Element_1411D6E40();
    Element_1411D6E40(const Element_1411D6E40& tOther);   // 0x00000001412BF8B0
    Element_1411D6E40(Element_1411D6E40&& tOther) noexcept;
    Element_1411D6E40& operator=(const Element_1411D6E40& tOther);
    Element_1411D6E40& operator=(Element_1411D6E40&& tOther) noexcept;
    ~Element_1411D6E40();   // 0x0000000141067D60
};

// 0x00000001411D6E40
template Element_1411D6E40* std::_Uninitialized_copy(Element_1411D6E40* const, Element_1411D6E40* const, Element_1411D6E40*, EnttAllocator<Element_1411D6E40>&);
