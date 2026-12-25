// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x110 bytes; its name is a placeholder.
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

struct Element_1406E9110
{
    double aData[0x22];

    Element_1406E9110();
    Element_1406E9110(const Element_1406E9110& tOther);
    Element_1406E9110(Element_1406E9110&& tOther) noexcept;
    Element_1406E9110& operator=(const Element_1406E9110& tOther);
    Element_1406E9110& operator=(Element_1406E9110&& tOther) noexcept;
    ~Element_1406E9110();   // 0x00000001406E5070
};
using Vector = std::vector<Element_1406E9110, EnttAllocator<Element_1406E9110>>;

// 0x00000001406E9110
template void Vector::_Tidy() noexcept;
