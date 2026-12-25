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
void* __cdecl operator new(size_t nSize);   // 0x00000001437D54F0
void __cdecl operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0

struct Element_1410F1850
{
    double aData[0x18];

    Element_1410F1850();
    Element_1410F1850(const Element_1410F1850& tOther);
    Element_1410F1850(Element_1410F1850&& tOther) noexcept;
    Element_1410F1850& operator=(const Element_1410F1850& tOther);
    Element_1410F1850& operator=(Element_1410F1850&& tOther) noexcept;   // 0x000000014110D540
    ~Element_1410F1850();
};

// 0x00000001410F1850
template Element_1410F1850* std::_Move_unchecked(Element_1410F1850*, Element_1410F1850*, Element_1410F1850*);
