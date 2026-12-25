// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x30 bytes; its name is a placeholder.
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

struct Element_1410CF480
{
    double aData[0x6];

    Element_1410CF480();
    Element_1410CF480(const Element_1410CF480& tOther);
    Element_1410CF480(Element_1410CF480&& tOther) noexcept;
    Element_1410CF480& operator=(const Element_1410CF480& tOther);
    Element_1410CF480& operator=(Element_1410CF480&& tOther) noexcept;
    ~Element_1410CF480();   // 0x000000014110BDA0
};

// 0x00000001410CF480
template void std::_Destroy_range(Element_1410CF480*, Element_1410CF480* const, EnttAllocator<Element_1410CF480>&);
