// Makes an array of the game's allocator, cleared.
// iblis: std:c++17
#include <new>

struct IAllocator
{
    void* sub_0000000140B46DD0(unsigned long long nCount);   // 0x0000000140B46DD0
};
struct D2ItemStrc
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
IAllocator* sub_0000000141A00430();   // 0x0000000141A00430

// 0x0000000140B46E20
D2ItemStrc* sub_0000000140B46E20(const char* szName, unsigned long long nCount)
{
    D2ItemStrc* pItems = new (sub_0000000141A00430()->sub_0000000140B46DD0(nCount)) D2ItemStrc[nCount]();
    return pItems;
}
