// The code of 0x00000001411D82C0 with other addresses and constants; the names are placeholders.
// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x24 bytes; its name is a placeholder.
// iblis: std:c++17
#define _HAS_EXCEPTIONS 0
#define IBLIS_TYPE_NAMES
#include "entt/entt.hpp"

namespace std
{
[[noreturn]] void __cdecl _Xlength_error(const char* szMessage);   // 0x00000001439F4770
}
void __cdecl operator delete(void* pMemory, size_t nSize) noexcept;   // 0x00000001437D55F0

struct Element_1411D7730
{
    int aData[0x9];
};

// 0x00000001411D7730
template Element_1411D7730* std::_Uninitialized_move(Element_1411D7730* const, Element_1411D7730* const, Element_1411D7730*, EnttAllocator<Element_1411D7730>&);
