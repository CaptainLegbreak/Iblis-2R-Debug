// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x3C bytes; its name is a placeholder.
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

struct Element_142E97E70
{
    int aData[0xF];

    Element_142E97E70();   // 0x0000000142EA2A20
    Element_142E97E70(const Element_142E97E70& tOther);
    Element_142E97E70(Element_142E97E70&& tOther) noexcept;
    Element_142E97E70& operator=(const Element_142E97E70& tOther);
    Element_142E97E70& operator=(Element_142E97E70&& tOther) noexcept;
    ~Element_142E97E70();
};
using Vector = std::vector<Element_142E97E70, EnttAllocator<Element_142E97E70>>;

template decltype(auto)
// 0x0000000142E97E70
Vector::_Emplace_back_with_unused_capacity<>();
