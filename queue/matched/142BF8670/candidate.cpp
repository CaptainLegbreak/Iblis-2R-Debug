// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x2C bytes; its name is a placeholder.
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

struct Element_142BF8670
{
    int aData[0xB];
};

// 0x0000000142BF8670
template Element_142BF8670* std::_Uninitialized_move(Element_142BF8670* const, Element_142BF8670* const, Element_142BF8670*, EnttAllocator<Element_142BF8670>&);
