// The code of 0x000000014172AAA0 with other addresses and constants; the names are placeholders.
// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x128 bytes; its name is a placeholder.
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

struct Element_142A69350
{
    double aData[0x25];

    Element_142A69350();
    Element_142A69350(const Element_142A69350& tOther);   // 0x0000000142A9D660
    Element_142A69350(Element_142A69350&& tOther) noexcept;
    Element_142A69350& operator=(const Element_142A69350& tOther);
    Element_142A69350& operator=(Element_142A69350&& tOther) noexcept;
    ~Element_142A69350();
};

// 0x0000000142A69350
template void std::_Uninitialized_backout_al<EnttAllocator<Element_142A69350>>::_Emplace_back<Element_142A69350&>(Element_142A69350&);
