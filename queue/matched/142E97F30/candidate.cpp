// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x50 bytes; its name is a placeholder.
// iblis: std:c++17
#define _HAS_EXCEPTIONS 0
#include <memory>
#include <vector>
#include "entt/core/allocator.hpp"

namespace std
{
[[noreturn]] void __cdecl _Xlength_error(const char* szMessage);   // 0x00000001439F4770
}
void __cdecl operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0

struct Element_142E97F30
{
    double aData[0xA];

    Element_142E97F30();   // 0x0000000142EA2B10
    Element_142E97F30(const Element_142E97F30& tOther);
    Element_142E97F30(Element_142E97F30&& tOther) noexcept;
    Element_142E97F30& operator=(const Element_142E97F30& tOther);
    Element_142E97F30& operator=(Element_142E97F30&& tOther) noexcept;
    ~Element_142E97F30();
};
using Vector = std::vector<Element_142E97F30, EnttAllocator<Element_142E97F30>>;

template decltype(auto)
// 0x0000000142E97F30
Vector::_Emplace_back_with_unused_capacity<>();
