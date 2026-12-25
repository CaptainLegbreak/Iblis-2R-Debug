// The code of 0x000000014172AAA0 with other addresses and constants; the names are placeholders.
// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x148 bytes; its name is a placeholder.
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

struct Element_142BEC220
{
    double aData[0x29];

    Element_142BEC220();
    Element_142BEC220(const Element_142BEC220& tOther);   // 0x0000000142C99010
    Element_142BEC220(Element_142BEC220&& tOther) noexcept;
    Element_142BEC220& operator=(const Element_142BEC220& tOther);
    Element_142BEC220& operator=(Element_142BEC220&& tOther) noexcept;
    ~Element_142BEC220();
};

// 0x0000000142BEC220
template void std::_Uninitialized_backout_al<EnttAllocator<Element_142BEC220>>::_Emplace_back<Element_142BEC220&>(Element_142BEC220&);
