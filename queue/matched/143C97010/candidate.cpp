// The code of 0x00000001412661C0 with other addresses and constants; the names are placeholders.
// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x208 bytes; its name is a placeholder.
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

struct Element_143C97010
{
    double aData[0x41];

    Element_143C97010();
    Element_143C97010(const Element_143C97010& tOther);
    Element_143C97010(Element_143C97010&& tOther) noexcept;
    Element_143C97010& operator=(const Element_143C97010& tOther);
    Element_143C97010& operator=(Element_143C97010&& tOther) noexcept;   // 0x0000000143C9A380
    ~Element_143C97010();
};

// 0x0000000143C97010
template Element_143C97010* std::_Move_backward_unchecked(Element_143C97010*, Element_143C97010*, Element_143C97010*);
