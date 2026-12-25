// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x34 bytes; its name is a placeholder.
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

struct Element_1406C73B0
{
    int aData[0xD];

    Element_1406C73B0();
    Element_1406C73B0(const Element_1406C73B0& tOther);
    Element_1406C73B0(Element_1406C73B0&& tOther) noexcept;
    Element_1406C73B0& operator=(const Element_1406C73B0& tOther);
    Element_1406C73B0& operator=(Element_1406C73B0&& tOther) noexcept;   // 0x00000001406C7CD0
    ~Element_1406C73B0();
};

// 0x00000001406C73B0
template Element_1406C73B0* std::_Move_unchecked(Element_1406C73B0*, Element_1406C73B0*, Element_1406C73B0*);
