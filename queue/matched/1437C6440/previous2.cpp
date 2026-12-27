// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

struct Object_143533210;
struct Object_1435472B0;
struct Object_1437C6440;
struct Object_1437C6440
{
    long long n00;                          // 0x00
    unsigned int n08;                       // 0x08
    unsigned int n0C;                       // 0x0C
};
struct Object_1435472B0
{
    char _unk0x00[0x8];
    unsigned char an08;                     // 0x08
};

void* sub_0000000143533210(Object_143533210*);   // 0x0000000143533210
bool sub_0000000143533330(long long*);   // 0x0000000143533330
int sub_00000001435472B0(Object_1435472B0*);   // 0x00000001435472B0
void sub_0000000143548A30(void*, int);   // 0x0000000143548A30
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001437C6A80(void*, unsigned int);   // 0x00000001437C6A80
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001437C6440
void sub_00000001437C6440(Object_1435472B0* pArg1, unsigned int index, void* pArg3, int count)
{
    long long data = 0;
    unsigned int size = 0;
    unsigned int capacity = 0;
    if (sub_0000000143533330((long long*)pArg1))
    {
        data = (long long)(&pArg1->an08);
        size = sub_00000001435472B0(pArg1);
        capacity = 23;
    }
    else
    {
        Object_1437C6440* d = (Object_1437C6440*)sub_0000000143533210((Object_143533210*)pArg1);
        data = d->n00;
        size = d->n08;
        capacity = d->n0C;
    }
#line 57 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\string_buffer.cpp"
    D2_ASSERT(index <= size);
    unsigned int requiredSize = size + count;
    if (requiredSize > capacity)
    {
        sub_00000001437C6A80(pArg1, requiredSize);
        data = *(long long*)sub_0000000143533210((Object_143533210*)pArg1);
    }
    unsigned int remainingSize = size - index;
    if (remainingSize > 0)
        memcpy((void*)(data + (unsigned long long)index + (unsigned long long)(unsigned int)count), (const void*)(data + (unsigned long long)index), remainingSize);
    memcpy((void*)(data + (unsigned long long)index), pArg3, (unsigned long long)(unsigned int)count);
    sub_0000000143548A30(pArg1, size + count);
}
