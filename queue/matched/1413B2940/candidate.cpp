// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x68 bytes; its name is a placeholder.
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

struct Element_1413B2940
{
    double aData[0xD];

    Element_1413B2940();
    Element_1413B2940(const Element_1413B2940& tOther);
    Element_1413B2940(Element_1413B2940&& tOther) noexcept;
    Element_1413B2940& operator=(const Element_1413B2940& tOther);
    Element_1413B2940& operator=(Element_1413B2940&& tOther) noexcept;
    ~Element_1413B2940();   // 0x0000000140679CA0
};
using Vector = std::vector<Element_1413B2940, EnttAllocator<Element_1413B2940>>;

// 0x00000001413B2940
template void Vector::_Change_array(Element_1413B2940* const, const size_t, const size_t);
