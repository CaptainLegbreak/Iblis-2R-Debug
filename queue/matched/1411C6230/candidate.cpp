// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x6A0 bytes; its name is a placeholder.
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

struct Element_1411C6230
{
    double aData[0xD4];

    Element_1411C6230();
    Element_1411C6230(const Element_1411C6230& tOther);   // 0x00000001412C1320
    Element_1411C6230(Element_1411C6230&& tOther) noexcept;
    Element_1411C6230& operator=(const Element_1411C6230& tOther);
    Element_1411C6230& operator=(Element_1411C6230&& tOther) noexcept;
    ~Element_1411C6230();
};

// 0x00000001411C6230
template void std::_Uninitialized_backout_al<EnttAllocator<Element_1411C6230>>::_Emplace_back<Element_1411C6230&>(Element_1411C6230&);
