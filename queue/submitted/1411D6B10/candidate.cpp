// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x140 bytes; its name is a placeholder.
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

struct Element_1411D6B10
{
    double aData[0x28];

    Element_1411D6B10();
    Element_1411D6B10(const Element_1411D6B10& tOther);   // 0x00000001412C3580
    Element_1411D6B10(Element_1411D6B10&& tOther) noexcept;
    Element_1411D6B10& operator=(const Element_1411D6B10& tOther);
    Element_1411D6B10& operator=(Element_1411D6B10&& tOther) noexcept;
    ~Element_1411D6B10();   // 0x00000001412CE970
};

// 0x00000001411D6B10
template Element_1411D6B10* std::_Uninitialized_copy(Element_1411D6B10* const, Element_1411D6B10* const, Element_1411D6B10*, EnttAllocator<Element_1411D6B10>&);
