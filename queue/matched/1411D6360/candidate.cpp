// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x20 bytes; its name is a placeholder.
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

struct Element_1411D6360
{
    double aData[0x4];

    Element_1411D6360();
    Element_1411D6360(const Element_1411D6360& tOther);   // 0x00000001412BEF00
    Element_1411D6360(Element_1411D6360&& tOther) noexcept;
    Element_1411D6360& operator=(const Element_1411D6360& tOther);
    Element_1411D6360& operator=(Element_1411D6360&& tOther) noexcept;
    ~Element_1411D6360();   // 0x00000001412CE000
};

// 0x00000001411D6360
template Element_1411D6360* std::_Uninitialized_copy(Element_1411D6360* const, Element_1411D6360* const, Element_1411D6360*, EnttAllocator<Element_1411D6360>&);
