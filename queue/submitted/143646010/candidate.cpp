// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    casDynamicSegmentSize = 0x40000000,
    _casFstBucketCount = 52,
};
struct Object_143646010;
struct Object_143646010_1;
struct Object_143646010_2;
struct Object_143646010_2
{
    char _unk0x00[0x5];
};
struct Object_143646010_1
{
    char _unk0x00[0x5];
};
struct Object_143646010
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
    char _unk0x08[0x18];
    Object_143646010_1 at20[1];             // 0x20
    char _unk0x25[0x1545];
    Object_143646010_2 at156A[1];           // 0x156A
};

extern unsigned long long g_00000001482448B0[];   // 0x00000001482448B0
void Write40_140AF7BB0(unsigned char*, unsigned long long);   // 0x0000000143620160

// 0x0000000143646010
void sub_0000000143646010(Object_143646010* pArg1, long long nArg2, long long nArg3, unsigned char nArg4, int* pArg5)
{
    unsigned long long spaceSize = nArg3 - nArg2;
#line 238 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\free_space_table.cpp"
    D2_ASSERT(spaceSize <= casDynamicSegmentSize);
    if (spaceSize < 64)
        return;
    unsigned int bucketIndex = 0;
    for (; bucketIndex < 52; ++bucketIndex)
    {
        if (g_00000001482448B0[(unsigned long long)bucketIndex] > spaceSize)
            break;
    }
#line 250 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\free_space_table.cpp"
    D2_ASSERT(bucketIndex != 0 && bucketIndex != _casFstBucketCount);
    --bucketIndex;
    if (!nArg4)
    {
        ++pArg5[(unsigned long long)bucketIndex];
        return;
    }
    if (pArg5[(unsigned long long)bucketIndex] == 0)
        return;
    --pArg5[(unsigned long long)bucketIndex];
    Write40_140AF7BB0((unsigned char*)(&pArg1->at20[(unsigned long long)pArg1->n04]), spaceSize);
    Write40_140AF7BB0((unsigned char*)(&pArg1->at156A[(unsigned long long)pArg1->n04]), nArg2);
    ++pArg1->n04;
}
