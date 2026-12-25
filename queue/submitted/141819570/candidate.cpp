// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_141819570;
struct Object_141819570_1;
struct Object_14181A3D0;
struct Object_141819570_1
{
    char _unk0x00[0x198];
    short n198;                             // 0x198
};
struct Object_141819570
{
    int n00;                                // 0x00
    short n04;                              // 0x04
    unsigned short n06;                     // 0x06
};
struct Object_14181A3D0
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                     // 0x5F8
};

extern void* g_0000000145FEDFB8;   // 0x0000000145FEDFB8
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void* sub_0000000141824F90(void*, int);   // 0x0000000141824F90
int sub_000000014182FD40(void*);   // 0x000000014182FD40

// 0x0000000141819570
void* sub_0000000141819570(unsigned short nArg1)
{
    if (nArg1 >= 0x800)
    {
#line 5036 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return g_0000000145FEDFB8;
    }
    if (!g_0000000149A25A08[(unsigned long long)(unsigned int)nArg1])
    {
#line 5036 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return g_0000000145FEDFB8;
    }
    Object_14181A3D0* pLocal1 = g_0000000149A25A08[(unsigned long long)(unsigned int)nArg1];
    int nLocal2 = sub_000000014182FD40(&pLocal1->n5F8);
    for (int nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
    {
        void* pLocal4;
        if (*(int*)(pLocal4 = &pLocal1->n5F8, sub_0000000141824F90(pLocal4, nLocal3)) == nLocal3)
        {
            Object_141819570 tLocal5;
            tLocal5.n00 = nLocal3;
            void* pLocal6 = &pLocal1->n5F8;
            tLocal5.n04 = ((Object_141819570_1*)sub_0000000141824F90(pLocal6, nLocal3))->n198;
            tLocal5.n06 = nArg1;
            return (void*)*(long long*)&tLocal5;
        }
    }
    return g_0000000145FEDFB8;
}
