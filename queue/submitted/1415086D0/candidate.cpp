// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x28 bytes; its name is a placeholder.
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

struct Element_1415086D0
{
    double aData[0x5];
};

// 0x00000001415086D0
template void std::_Normal_allocator_traits<EnttAllocator<Element_1415086D0>>::construct<Element_1415086D0, const Element_1415086D0&>(EnttAllocator<Element_1415086D0>&, Element_1415086D0* const, const Element_1415086D0&);
