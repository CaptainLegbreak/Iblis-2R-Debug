// The code of 0x00000001411C5280 with other addresses and constants; the names are placeholders.
// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x128 bytes; its name is a placeholder.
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
void* __cdecl operator new(size_t nSize);   // 0x00000001437D54F0
void __cdecl operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0

struct Element_1417A4870
{
    double aData[0x25];

    Element_1417A4870();
    Element_1417A4870(const Element_1417A4870& tOther);
    Element_1417A4870(Element_1417A4870&& tOther) noexcept;
    Element_1417A4870& operator=(const Element_1417A4870& tOther);
    Element_1417A4870& operator=(Element_1417A4870&& tOther) noexcept;
    ~Element_1417A4870();   // 0x00000001417AAC30
};

// 0x00000001417A4870
template void std::_Destroy_range(Element_1417A4870*, Element_1417A4870* const, EnttAllocator<Element_1417A4870>&);
