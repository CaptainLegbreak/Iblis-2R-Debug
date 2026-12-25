// The standard library's (MSVC 2019), for an element of 0x30 bytes; its name is a placeholder.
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

struct Element_1416FA710
{
    double aData[0x6];

    Element_1416FA710();
    Element_1416FA710(const Element_1416FA710& tOther);
    Element_1416FA710(Element_1416FA710&& tOther) noexcept;
    Element_1416FA710& operator=(const Element_1416FA710& tOther);
    Element_1416FA710& operator=(Element_1416FA710&& tOther) noexcept;
    ~Element_1416FA710();   // 0x00000001412CEB00
};

// 0x00000001416FA710
template std::vector<Element_1416FA710, EnttAllocator<Element_1416FA710>> & std::vector<Element_1416FA710, EnttAllocator<Element_1416FA710>>::operator=(std::vector<Element_1416FA710, EnttAllocator<Element_1416FA710>> &&) noexcept;
