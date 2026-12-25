// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x1A0 bytes; its name is a placeholder.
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

struct Element_14144C400
{
    double aData[0x34];

    Element_14144C400();
    Element_14144C400(const Element_14144C400& tOther);   // 0x000000014144E2F0
    Element_14144C400(Element_14144C400&& tOther) noexcept;
    Element_14144C400& operator=(const Element_14144C400& tOther);
    Element_14144C400& operator=(Element_14144C400&& tOther) noexcept;
    ~Element_14144C400();   // 0x000000014101E7E0
};

// 0x000000014144C400
template Element_14144C400* std::_Uninitialized_copy(Element_14144C400* const, Element_14144C400* const, Element_14144C400*, EnttAllocator<Element_14144C400>&);
