// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x60 bytes; its name is a placeholder.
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

struct Element_140382090
{
    double aData[0xC];

    Element_140382090();
    Element_140382090(const Element_140382090& tOther);
    Element_140382090(Element_140382090&& tOther) noexcept;
    Element_140382090& operator=(const Element_140382090& tOther);
    Element_140382090& operator=(Element_140382090&& tOther) noexcept;   // 0x0000000140387A00
    ~Element_140382090();
};

// 0x0000000140382090
template Element_140382090* std::_Move_unchecked(Element_140382090*, Element_140382090*, Element_140382090*);
