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

struct Element_142BED1E0
{
    double aData[0xC];

    Element_142BED1E0();   // 0x0000000142C93850
    Element_142BED1E0(const Element_142BED1E0& tOther);
    Element_142BED1E0(Element_142BED1E0&& tOther) noexcept;
    Element_142BED1E0& operator=(const Element_142BED1E0& tOther);
    Element_142BED1E0& operator=(Element_142BED1E0&& tOther) noexcept;
    ~Element_142BED1E0();
};
using Vector = std::vector<Element_142BED1E0, EnttAllocator<Element_142BED1E0>>;

template decltype(auto)
// 0x0000000142BED1E0
Vector::_Emplace_back_with_unused_capacity<>();
