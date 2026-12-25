// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x48 bytes; its name is a placeholder.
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

struct Element_140352F70
{
    double aData[0x9];

    Element_140352F70();
    Element_140352F70(const Element_140352F70& tOther);
    Element_140352F70(Element_140352F70&& tOther) noexcept;
    Element_140352F70& operator=(const Element_140352F70& tOther);
    Element_140352F70& operator=(Element_140352F70&& tOther) noexcept;   // 0x0000000140356C80
    ~Element_140352F70();
};

// 0x0000000140352F70
template Element_140352F70* std::_Move_unchecked(Element_140352F70*, Element_140352F70*, Element_140352F70*);
