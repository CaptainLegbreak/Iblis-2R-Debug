// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x38 bytes; its name is a placeholder.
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

struct Element_140352E70
{
    double aData[0x7];

    Element_140352E70();
    Element_140352E70(const Element_140352E70& tOther);
    Element_140352E70(Element_140352E70&& tOther) noexcept;
    Element_140352E70& operator=(const Element_140352E70& tOther);
    Element_140352E70& operator=(Element_140352E70&& tOther) noexcept;   // 0x0000000140356BE0
    ~Element_140352E70();
};

// 0x0000000140352E70
template Element_140352E70* std::_Move_unchecked(Element_140352E70*, Element_140352E70*, Element_140352E70*);
