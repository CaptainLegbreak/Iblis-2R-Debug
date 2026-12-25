// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x38 bytes; its name is a placeholder.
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

struct Element_1411D6990
{
    double aData[0x7];

    Element_1411D6990();
    Element_1411D6990(const Element_1411D6990& tOther);   // 0x00000001412C2810
    Element_1411D6990(Element_1411D6990&& tOther) noexcept;
    Element_1411D6990& operator=(const Element_1411D6990& tOther);
    Element_1411D6990& operator=(Element_1411D6990&& tOther) noexcept;
    ~Element_1411D6990();   // 0x00000001412CE7F0
};

// 0x00000001411D6990
template Element_1411D6990* std::_Uninitialized_copy(Element_1411D6990* const, Element_1411D6990* const, Element_1411D6990*, EnttAllocator<Element_1411D6990>&);
