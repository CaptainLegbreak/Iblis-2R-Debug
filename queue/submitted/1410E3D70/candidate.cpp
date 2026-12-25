// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0xC bytes; its name is a placeholder.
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

struct Element_1410E3D70
{
    int aData[0x3];

    Element_1410E3D70();
    Element_1410E3D70(const Element_1410E3D70& tOther);
    Element_1410E3D70(Element_1410E3D70&& tOther) noexcept;
    Element_1410E3D70& operator=(const Element_1410E3D70& tOther);   // 0x000000014110C970
    Element_1410E3D70& operator=(Element_1410E3D70&& tOther) noexcept;
    ~Element_1410E3D70();
};

// 0x00000001410E3D70
template Element_1410E3D70* std::_Copy_unchecked(const Element_1410E3D70*, const Element_1410E3D70*, Element_1410E3D70*);
