// The standard library's (MSVC 2019), for an element of 0x190 bytes; its name is a placeholder.
// iblis: std:c++17
#define _HAS_EXCEPTIONS 0
#include <memory>
#include <vector>
#include "entt/core/allocator.hpp"

namespace std
{
[[noreturn]] void __cdecl _Xlength_error(const char* szMessage);   // 0x00000001439F4770
[[noreturn]] void __cdecl _Xout_of_range(const char* szMessage);   // 0x00000001439F47B0
extern _Prhand _Raise_handler;   // 0x000000014B0EA208
}
void __cdecl operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0

struct Element_141533020
{
    double aData[0x32];

    Element_141533020();
    Element_141533020(const Element_141533020& tOther);
    Element_141533020(Element_141533020&& tOther) noexcept;
    Element_141533020& operator=(const Element_141533020& tOther);
    Element_141533020& operator=(Element_141533020&& tOther) noexcept;
    ~Element_141533020();   // 0x000000014110BDD0
};

// 0x0000000141533020
template void std::vector<Element_141533020, EnttAllocator<Element_141533020>>::_Change_array(Element_141533020 *const, unsigned __int64, unsigned __int64);
