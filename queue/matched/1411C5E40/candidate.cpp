// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x140 bytes; its name is a placeholder.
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

struct Element_1411C5E40
{
    double aData[0x28];

    Element_1411C5E40();
    Element_1411C5E40(const Element_1411C5E40& tOther);   // 0x00000001412C3580
    Element_1411C5E40(Element_1411C5E40&& tOther) noexcept;
    Element_1411C5E40& operator=(const Element_1411C5E40& tOther);
    Element_1411C5E40& operator=(Element_1411C5E40&& tOther) noexcept;
    ~Element_1411C5E40();
};

// 0x00000001411C5E40
template void std::_Uninitialized_backout_al<EnttAllocator<Element_1411C5E40>>::_Emplace_back<Element_1411C5E40&>(Element_1411C5E40&);
