// The code of 0x000000014172AAA0 with other addresses and constants; the names are placeholders.
// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x98 bytes; its name is a placeholder.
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

struct Element_142A69470
{
    double aData[0x13];

    Element_142A69470();
    Element_142A69470(const Element_142A69470& tOther);   // 0x0000000142A9D7D0
    Element_142A69470(Element_142A69470&& tOther) noexcept;
    Element_142A69470& operator=(const Element_142A69470& tOther);
    Element_142A69470& operator=(Element_142A69470&& tOther) noexcept;
    ~Element_142A69470();
};

// 0x0000000142A69470
template void std::_Uninitialized_backout_al<EnttAllocator<Element_142A69470>>::_Emplace_back<Element_142A69470&>(Element_142A69470&);
