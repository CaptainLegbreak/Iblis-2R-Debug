// std::vector<Type, EnttAllocator<Type>>, the standard library's (MSVC 2019), for an element of 0x60 bytes; its name is a placeholder.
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

struct alignas(16) Element_1411CC7D0
{
    double aData[0xC];

    Element_1411CC7D0();
};
using Vector = std::vector<Element_1411CC7D0, EnttAllocator<Element_1411CC7D0>>;

// 0x00000001411CC7D0
template Element_1411CC7D0* Vector::_Emplace_reallocate<Element_1411CC7D0>(Element_1411CC7D0* const, Element_1411CC7D0&&);
