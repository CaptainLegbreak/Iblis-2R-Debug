// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x58 bytes; its name is a placeholder.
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

struct Element_1411C7340
{
    double aData[0xB];

    Element_1411C7340();   // 0x00000001412C3060
    Element_1411C7340(const Element_1411C7340& tOther);
    Element_1411C7340(Element_1411C7340&& tOther) noexcept;
    Element_1411C7340& operator=(const Element_1411C7340& tOther);
    Element_1411C7340& operator=(Element_1411C7340&& tOther) noexcept;
    ~Element_1411C7340();
};
using Vector = std::vector<Element_1411C7340, EnttAllocator<Element_1411C7340>>;

template decltype(auto)
// 0x00000001411C7340
Vector::_Emplace_back_with_unused_capacity<>();
