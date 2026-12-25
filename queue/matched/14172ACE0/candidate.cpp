// The code of 0x000000014172AAA0 with other addresses and constants; the names are placeholders.
// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x290 bytes; its name is a placeholder.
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

struct Element_14172ACE0
{
    double aData[0x52];

    Element_14172ACE0();
    Element_14172ACE0(const Element_14172ACE0& tOther);   // 0x000000014177EED0
    Element_14172ACE0(Element_14172ACE0&& tOther) noexcept;
    Element_14172ACE0& operator=(const Element_14172ACE0& tOther);
    Element_14172ACE0& operator=(Element_14172ACE0&& tOther) noexcept;
    ~Element_14172ACE0();
};

// 0x000000014172ACE0
template void std::_Uninitialized_backout_al<EnttAllocator<Element_14172ACE0>>::_Emplace_back<Element_14172ACE0&>(Element_14172ACE0&);
