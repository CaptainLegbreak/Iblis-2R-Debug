// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x1528 bytes; its name is a placeholder.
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

struct Element_141025840
{
    double aData[0x2A5];

    Element_141025840();
    Element_141025840(const Element_141025840& tOther);
    Element_141025840(Element_141025840&& tOther) noexcept;
    Element_141025840& operator=(const Element_141025840& tOther);
    Element_141025840& operator=(Element_141025840&& tOther) noexcept;
    ~Element_141025840();   // 0x000000014101E5F0
};
using Vector = std::vector<Element_141025840, EnttAllocator<Element_141025840>>;

// 0x0000000141025840
template void Vector::_Tidy() noexcept;
