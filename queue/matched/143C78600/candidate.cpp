// The code of 0x0000000142D8AB40 with other addresses and constants; the names are placeholders.
// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x128 bytes; its name is a placeholder.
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

struct Element_143C78600
{
    double aData[0x25];

    Element_143C78600();
    Element_143C78600(const Element_143C78600& tOther);
    Element_143C78600(Element_143C78600&& tOther) noexcept;
    Element_143C78600& operator=(const Element_143C78600& tOther);
    Element_143C78600& operator=(Element_143C78600&& tOther) noexcept;   // 0x0000000143C7CDA0
    ~Element_143C78600();
};

// 0x0000000143C78600
template Element_143C78600* std::_Move_unchecked(Element_143C78600*, Element_143C78600*, Element_143C78600*);
