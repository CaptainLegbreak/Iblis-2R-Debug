// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0xC0 bytes; its name is a placeholder.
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

struct Element_1413BE130
{
    double aData[0x18];

    Element_1413BE130();
    Element_1413BE130(const Element_1413BE130& tOther);
    Element_1413BE130(Element_1413BE130&& tOther) noexcept;
    Element_1413BE130& operator=(const Element_1413BE130& tOther);
    Element_1413BE130& operator=(Element_1413BE130&& tOther) noexcept;
    ~Element_1413BE130();   // 0x00000001412CE360
};
using Vector = std::vector<Element_1413BE130, EnttAllocator<Element_1413BE130>>;

// 0x00000001413BE130
template void Vector::_Tidy() noexcept;
