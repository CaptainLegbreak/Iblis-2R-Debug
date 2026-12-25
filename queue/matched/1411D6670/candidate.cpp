// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0xD8 bytes; its name is a placeholder.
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

struct Element_1411D6670
{
    double aData[0x1B];

    Element_1411D6670();
    Element_1411D6670(const Element_1411D6670& tOther);   // 0x00000001412C07B0
    Element_1411D6670(Element_1411D6670&& tOther) noexcept;
    Element_1411D6670& operator=(const Element_1411D6670& tOther);
    Element_1411D6670& operator=(Element_1411D6670&& tOther) noexcept;
    ~Element_1411D6670();   // 0x00000001412CE2F0
};

// 0x00000001411D6670
template Element_1411D6670* std::_Uninitialized_copy(Element_1411D6670* const, Element_1411D6670* const, Element_1411D6670*, EnttAllocator<Element_1411D6670>&);
