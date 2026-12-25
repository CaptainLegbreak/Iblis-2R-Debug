// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0xC50 bytes; its name is a placeholder.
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

struct Element_1406E9240
{
    double aData[0x18A];

    Element_1406E9240();
    Element_1406E9240(const Element_1406E9240& tOther);
    Element_1406E9240(Element_1406E9240&& tOther) noexcept;
    Element_1406E9240& operator=(const Element_1406E9240& tOther);
    Element_1406E9240& operator=(Element_1406E9240&& tOther) noexcept;
    ~Element_1406E9240();   // 0x00000001406E5140
};
using Vector = std::vector<Element_1406E9240, EnttAllocator<Element_1406E9240>>;

// 0x00000001406E9240
template void Vector::_Tidy() noexcept;
