// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_141819250;
struct Object_141819250_1;
struct Object_14181A3D0;
struct Object_141819250_1
{
    char _unk0x00[0xD0];
    short nD0;                              // 0xD0
};
struct Object_141819250
{
    int n00;                                // 0x00
    short n04;                              // 0x04
    unsigned short n06;                     // 0x06
};
struct Object_14181A3D0
{
    char _unk0x00[0x4CC];
    unsigned char n4CC;                     // 0x4CC
    char _unk0x4CD[0x233];
    unsigned char n700;                     // 0x700
};

extern void* g_0000000145FEDFD0;   // 0x0000000145FEDFD0
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
int sub_0000000141807C00(void*, void*);   // 0x0000000141807C00
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001418251E0(void*, int);   // 0x00000001418251E0
int sub_0000000141825560(void*);   // 0x0000000141825560

// 0x0000000141819250
void* sub_0000000141819250(unsigned short nArg1, void* pArg2)
{
    if (nArg1 >= 0x800)
    {
#line 4982 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return g_0000000145FEDFD0;
    }
    if (!g_0000000149A25A08[(unsigned long long)(unsigned int)nArg1])
    {
#line 4982 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return g_0000000145FEDFD0;
    }
    Object_14181A3D0* pLocal1 = g_0000000149A25A08[(unsigned long long)(unsigned int)nArg1];
    if (sub_0000000141825560(&pLocal1->n4CC))
    {
#line 4988 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return g_0000000145FEDFD0;
    }
    int nLocal2 = sub_0000000141807C00(pLocal1, pArg2);
    if (nLocal2 == -1)
        return g_0000000145FEDFD0;
    Object_141819250 tLocal3;
    tLocal3.n06 = nArg1;
    tLocal3.n00 = nLocal2;
    void* pLocal4 = &pLocal1->n700;
    tLocal3.n04 = ((Object_141819250_1*)sub_00000001418251E0(pLocal4, nLocal2))->nD0;
    return (void*)*(long long*)&tLocal3;
}
