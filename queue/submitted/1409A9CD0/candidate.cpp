// Makes an array of the game's allocator, cleared.
// iblis: std:c++17
#include <new>

struct IAllocator
{
    void* sub_00000001409A9C80(unsigned long long nCount);   // 0x00000001409A9C80
};

IAllocator* sub_0000000141A00430();   // 0x0000000141A00430

// 0x00000001409A9CD0
int* sub_00000001409A9CD0(const char* szName, unsigned long long nCount)
{
    int* pItems = new (sub_0000000141A00430()->sub_00000001409A9C80(nCount)) int[nCount]();
    return pItems;
}
