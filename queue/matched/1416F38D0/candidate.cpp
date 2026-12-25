// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct IAllocator_415AEB00;
struct Registry_1409A3300;
struct Object_1416F38D0;
struct Object_1416F38D0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Interface_1416F38D0
{
    virtual void vf0();
    virtual void* vf1(int, int);
};
struct Interface_1416F38D0_1
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};

namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}
void bcStrCopy(Registry_1409A3300*, long long, void*);   // 0x0000000143776A30
// iblis: differs the caller passes 8 bytes

// 0x00000001416F38D0
void* sub_00000001416F38D0(void* pArg1, int nArg2)
{
    void* pLocal1 = bc::AllocatorInstance();
    Object_1416F38D0* pLocal2 = (Object_1416F38D0*)((Interface_1416F38D0*)pLocal1)->vf1(16, 16);
    void* pLocal3 = bc::AllocatorInstance();
    pLocal2->p00 = ((Interface_1416F38D0_1*)pLocal3)->vf1((void*)(long long)(nArg2 + 1), 16);
    pLocal2->p08 = 0;
    bcStrCopy((Registry_1409A3300*)pLocal2->p00, (long long)(nArg2 + 1), pArg1);
    ((unsigned char*)pLocal2->p00)[nArg2] = 0;
    return pLocal2;
}
