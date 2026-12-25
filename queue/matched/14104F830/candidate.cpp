// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0xC50 bytes; its name is a placeholder.
// iblis: std:c++17
#define _HAS_EXCEPTIONS 0
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

namespace std
{
[[noreturn]] void __cdecl _Xlength_error(const char* szMessage);   // 0x00000001439F4770
}
void __cdecl operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0

struct Element_14104F830
{
    double aData[0x18A];

    Element_14104F830();
    Element_14104F830(const Element_14104F830& tOther);
    Element_14104F830(Element_14104F830&& tOther) noexcept;   // 0x00000001406E4440
    Element_14104F830& operator=(const Element_14104F830& tOther);
    Element_14104F830& operator=(Element_14104F830&& tOther) noexcept;
    ~Element_14104F830();   // 0x00000001406E5140
};
using Vector = std::vector<Element_14104F830, EnttAllocator<Element_14104F830>>;

// 0x000000014104F830
template Element_14104F830* Vector::_Emplace_reallocate<Element_14104F830>(Element_14104F830* const, Element_14104F830&&);
