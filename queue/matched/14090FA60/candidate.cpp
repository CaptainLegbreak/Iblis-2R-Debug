// Makes an array of the game's allocator, cleared.
// iblis: std:c++17
#include <new>

struct IAllocator
{
    void* sub_000000014090FA10(unsigned long long nCount);   // 0x000000014090FA10
};

IAllocator* sub_0000000141A00430();   // 0x0000000141A00430

// 0x000000014090FA60
void** sub_000000014090FA60(const char* szName, unsigned long long nCount)
{
    void** pItems = new (sub_0000000141A00430()->sub_000000014090FA10(nCount)) void*[nCount]();
    return pItems;
}
