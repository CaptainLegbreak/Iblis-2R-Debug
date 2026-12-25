// The standard library's (MSVC 2019), for an element of 0xE0 bytes; its name is a placeholder.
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

struct Element_1413BF640
{
    double aData[0x1C];

    Element_1413BF640();
    Element_1413BF640(const Element_1413BF640& tOther);
    Element_1413BF640(Element_1413BF640&& tOther) noexcept;
    Element_1413BF640& operator=(const Element_1413BF640& tOther);
    Element_1413BF640& operator=(Element_1413BF640&& tOther) noexcept;
    ~Element_1413BF640();   // 0x00000001412CE790
};

// 0x00000001413BF640
template void std::vector<Element_1413BF640, EnttAllocator<Element_1413BF640>>::_Tidy() noexcept;
