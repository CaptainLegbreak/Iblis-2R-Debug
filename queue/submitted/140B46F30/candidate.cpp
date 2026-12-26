// Makes an array of the game's allocator, cleared.
// iblis: std:c++17
#include <new>

struct IAllocator
{
    void* sub_0000000140B46EE0(unsigned long long nCount);   // 0x0000000140B46EE0
};
struct D2ItemStrc
{
    int an00[3];                            // 0x00
};
IAllocator* sub_0000000141A00430();   // 0x0000000141A00430

// 0x0000000140B46F30
D2ItemStrc* sub_0000000140B46F30(const char* szName, unsigned long long nCount)
{
    D2ItemStrc* pItems = new (sub_0000000141A00430()->sub_0000000140B46EE0(nCount)) D2ItemStrc[nCount]();
    return pItems;
}
