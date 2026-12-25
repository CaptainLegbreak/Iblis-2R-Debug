// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0xA0 bytes; its name is a placeholder.
// iblis: std:c++17
#define _HAS_EXCEPTIONS 0
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

namespace std
{
[[noreturn]] void __cdecl _Xlength_error(const char* szMessage);   // 0x00000001439F4770
}
void __cdecl operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0

struct Element_140682120
{
    double aData[0x14];
};
using Vector = std::vector<Element_140682120, EnttAllocator<Element_140682120>>;

// 0x0000000140682120
template void Vector::_Tidy() noexcept;
