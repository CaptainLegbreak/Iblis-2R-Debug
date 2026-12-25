// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

struct Object_14181A3D0;
struct Object_14181A3D0
{
    char _unk0x00[0x4CC];
    unsigned char n4CC;                     // 0x4CC
    char _unk0x4CD[0x35B];
    void* p828;                             // 0x828
    int n830;                               // 0x830
};

extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0
int sub_0000000141825560(void*);   // 0x0000000141825560

// 0x00000001418190A0
void sub_00000001418190A0(unsigned short nArg1, void* pArg2, int nArg3)
{
    if (nArg1 >= 0x800)
    {
#line 4958 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return;
    }
    if (!g_0000000149A25A08[(unsigned long long)(unsigned int)nArg1])
    {
#line 4958 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return;
    }
    Object_14181A3D0* pLocal1 = g_0000000149A25A08[(unsigned long long)(unsigned int)nArg1];
    if (sub_0000000141825560(&pLocal1->n4CC))
    {
#line 4963 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return;
    }
    if (pLocal1->p828)
    {
        FreeMemory_140727C50(pLocal1->p828);
        pLocal1->p828 = nullptr;
        pLocal1->n830 = 0;
    }
    pLocal1->p828 = sub_00000001417D4D50((int)((long long)nArg3 << 3), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp", 0x136E, (void*)"dmWorld_LoadMaterials");
    memcpy(pLocal1->p828, pArg2, (long long)nArg3 << 3);
    pLocal1->n830 = nArg3;
}
