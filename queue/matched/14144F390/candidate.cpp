// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x1A0 bytes; its name is a placeholder.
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

struct Element_14144F390
{
    double aData[0x34];

    Element_14144F390();
    Element_14144F390(const Element_14144F390& tOther);
    Element_14144F390(Element_14144F390&& tOther) noexcept;
    Element_14144F390& operator=(const Element_14144F390& tOther);
    Element_14144F390& operator=(Element_14144F390&& tOther) noexcept;
    ~Element_14144F390();   // 0x000000014101E7E0
};
using Vector = std::vector<Element_14144F390, EnttAllocator<Element_14144F390>>;

// 0x000000014144F390
template void Vector::_Change_array(Element_14144F390* const, const size_t, const size_t);
