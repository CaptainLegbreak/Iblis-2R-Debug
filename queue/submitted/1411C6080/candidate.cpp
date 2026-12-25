// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0xA50 bytes; its name is a placeholder.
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

struct Element_1411C6080
{
    double aData[0x14A];

    Element_1411C6080();
    Element_1411C6080(const Element_1411C6080& tOther);   // 0x00000001412BF8B0
    Element_1411C6080(Element_1411C6080&& tOther) noexcept;
    Element_1411C6080& operator=(const Element_1411C6080& tOther);
    Element_1411C6080& operator=(Element_1411C6080&& tOther) noexcept;
    ~Element_1411C6080();
};

// 0x00000001411C6080
template void std::_Uninitialized_backout_al<EnttAllocator<Element_1411C6080>>::_Emplace_back<Element_1411C6080&>(Element_1411C6080&);
