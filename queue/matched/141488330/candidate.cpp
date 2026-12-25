// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x6B0 bytes; its name is a placeholder.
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

struct Element_141488330
{
    double aData[0xD6];

    Element_141488330();
    Element_141488330(const Element_141488330& tOther);   // 0x00000001414901B0
    Element_141488330(Element_141488330&& tOther) noexcept;
    Element_141488330& operator=(const Element_141488330& tOther);
    Element_141488330& operator=(Element_141488330&& tOther) noexcept;
    ~Element_141488330();
};

// 0x0000000141488330
template void std::_Uninitialized_backout_al<EnttAllocator<Element_141488330>>::_Emplace_back<Element_141488330&>(Element_141488330&);
