// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x68 bytes; its name is a placeholder.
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

struct Element_14066CB60
{
    double aData[0xD];

    Element_14066CB60();
    Element_14066CB60(const Element_14066CB60& tOther);
    Element_14066CB60(Element_14066CB60&& tOther) noexcept;
    Element_14066CB60& operator=(const Element_14066CB60& tOther);
    Element_14066CB60& operator=(Element_14066CB60&& tOther) noexcept;
    ~Element_14066CB60();   // 0x0000000140679CA0
};

// 0x000000014066CB60
template void std::_Destroy_range(Element_14066CB60*, Element_14066CB60* const, EnttAllocator<Element_14066CB60>&);
