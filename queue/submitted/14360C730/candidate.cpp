// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14360C730;
struct Object_14360C730_1;
struct Object_14360C730_2;
struct Object_14360C730_2
{
    char _unk0x00[0x70];
};
struct Object_14360C730_1
{
    virtual void Slot0();
    virtual void* Slot1(void*, int);
};
struct Object_14360C730
{
    Object_14360C730_1* p00;                // 0x00
    unsigned int n08;                       // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    void* p20;                              // 0x20
    Object_14360C730_2* p28;                // 0x28
    unsigned char n30;                      // 0x30
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141573E70(unsigned char*, unsigned char);   // 0x0000000141573E70
bool bcIsPowerOf2(int);   // 0x0000000142D88DC0
void* sub_000000014360C910(void*, void*, int);   // 0x000000014360C910
// iblis: differs this caller does not show the class behind the pointer
unsigned char sub_000000014378F650(void*);   // 0x000000014378F650
bool bcCreateSemaphore(void*, int);   // 0x00000001437ADD20
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014360C730
void* sub_000000014360C730(Object_14360C730* pArg1, Object_14360C730_1* pArg2, unsigned int cachePageCount, int cachePageSize)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = cachePageCount;
    pArg1->n0C = cachePageSize;
    pArg1->p20 = nullptr;
    void* pLocal1 = &pArg1->n30;
    sub_0000000141573E70((unsigned char*)pLocal1, 0);
#line 137 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT(bcIsPowerOf2(cachePageSize));
#line 138 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\archive_file_accessor.cpp"
    D2_ASSERT(cachePageCount > 0);
    pArg1->p28 = (Object_14360C730_2*)pArg2->Slot1((void*)((unsigned long long)cachePageCount * 112), 16);
    for (unsigned int nLocal2 = 0; nLocal2 < cachePageCount; ++nLocal2)
    {
        void* pLocal3 = sub_0000000140335550((void*)112, &pArg1->p28[(unsigned long long)nLocal2]);
        sub_000000014360C910(pLocal3, pArg2, cachePageSize);
    }
    sub_000000014378F650(&pArg1->n10);
    bcCreateSemaphore(&pArg1->n18, 0);
    return pArg1;
}
