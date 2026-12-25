// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x30 bytes; its name is a placeholder.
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

struct Element_1411D6740
{
    double aData[0x6];

    Element_1411D6740();
    Element_1411D6740(const Element_1411D6740& tOther);   // 0x00000001412C1210
    Element_1411D6740(Element_1411D6740&& tOther) noexcept;
    Element_1411D6740& operator=(const Element_1411D6740& tOther);
    Element_1411D6740& operator=(Element_1411D6740&& tOther) noexcept;
    ~Element_1411D6740();   // 0x00000001412CE500
};

// 0x00000001411D6740
template Element_1411D6740* std::_Uninitialized_copy(Element_1411D6740* const, Element_1411D6740* const, Element_1411D6740*, EnttAllocator<Element_1411D6740>&);
