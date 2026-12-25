// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_141818A90;
struct Object_14181A3D0;
struct Object_141818A90
{
    char _unk0x00[0x34];
    unsigned short n34;                     // 0x34
};
struct Object_14181A3D0
{
    char _unk0x00[0x4CC];
    unsigned char n4CC;                     // 0x4CC
    char _unk0x4CD[0x143];
    unsigned char n610;                     // 0x610
};

extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void sub_0000000141807B80(void*, int);   // 0x0000000141807B80
void* sub_00000001418252D0(void*, int);   // 0x00000001418252D0
int sub_0000000141825560(void*);   // 0x0000000141825560
bool sub_0000000141832C50(void*, int);   // 0x0000000141832C50

// 0x0000000141818A90
void sub_0000000141818A90(void* pArg1)
{
    if ((unsigned short)*(short*)((char*)&pArg1 + 6) >= 0x800)
    {
#line 4863 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return;
    }
    if (!g_0000000149A25A08[(unsigned long long)(unsigned int)(unsigned short)*(short*)((char*)&pArg1 + 6)])
    {
#line 4863 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return;
    }
    Object_14181A3D0* pLocal1 = g_0000000149A25A08[(unsigned long long)(unsigned int)(unsigned short)*(short*)((char*)&pArg1 + 6)];
    if (sub_0000000141825560(&pLocal1->n4CC))
    {
#line 4869 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return;
    }
    void* pLocal2 = &pLocal1->n610;
    if (!sub_0000000141832C50(pLocal2, (int)pArg1))
    {
#line 4875 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return;
    }
    void* pLocal3 = &pLocal1->n610;
    if (((Object_141818A90*)sub_00000001418252D0(pLocal3, (int)pArg1))->n34 != (unsigned short)*(short*)((char*)&pArg1 + 4))
    {
#line 4881 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return;
    }
    sub_0000000141807B80(pLocal1, (int)pArg1);
}
