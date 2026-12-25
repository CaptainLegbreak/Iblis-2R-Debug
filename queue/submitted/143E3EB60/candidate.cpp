// The code of 0x0000000142D8AB40 with other addresses and constants; the names are placeholders.
// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0xB0 bytes; its name is a placeholder.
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
void* __cdecl operator new(size_t nSize);   // 0x00000001437D54F0
void __cdecl operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0

struct Element_143E3EB60
{
    double aData[0x16];

    Element_143E3EB60();
    Element_143E3EB60(const Element_143E3EB60& tOther);
    Element_143E3EB60(Element_143E3EB60&& tOther) noexcept;
    Element_143E3EB60& operator=(const Element_143E3EB60& tOther);
    Element_143E3EB60& operator=(Element_143E3EB60&& tOther) noexcept;   // 0x0000000143E4B970
    ~Element_143E3EB60();
};

// 0x0000000143E3EB60
template Element_143E3EB60* std::_Move_unchecked(Element_143E3EB60*, Element_143E3EB60*, Element_143E3EB60*);
