// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x18 bytes; its name is a placeholder.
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

struct Element_142E7DF60
{
    double aData[0x3];

    Element_142E7DF60();
    Element_142E7DF60(const Element_142E7DF60& tOther);
    Element_142E7DF60(Element_142E7DF60&& tOther) noexcept;
    Element_142E7DF60& operator=(const Element_142E7DF60& tOther);
    Element_142E7DF60& operator=(Element_142E7DF60&& tOther) noexcept;   // 0x0000000142E7FA90
    ~Element_142E7DF60();
};

// 0x0000000142E7DF60
template Element_142E7DF60* std::_Move_unchecked(Element_142E7DF60*, Element_142E7DF60*, Element_142E7DF60*);
