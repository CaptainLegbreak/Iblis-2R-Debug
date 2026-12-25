// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x188 bytes; its name is a placeholder.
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

struct Element_1411C6110
{
    double aData[0x31];

    Element_1411C6110();
    Element_1411C6110(const Element_1411C6110& tOther);   // 0x00000001412C0310
    Element_1411C6110(Element_1411C6110&& tOther) noexcept;
    Element_1411C6110& operator=(const Element_1411C6110& tOther);
    Element_1411C6110& operator=(Element_1411C6110&& tOther) noexcept;
    ~Element_1411C6110();
};

// 0x00000001411C6110
template void std::_Uninitialized_backout_al<EnttAllocator<Element_1411C6110>>::_Emplace_back<Element_1411C6110&>(Element_1411C6110&);
