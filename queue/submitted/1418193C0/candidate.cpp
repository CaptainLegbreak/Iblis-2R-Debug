// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1418193C0;
struct Object_14181A3D0;
struct Object_1418193C0
{
    char _unk0x00[0xD0];
    unsigned short nD0;                     // 0xD0
};
struct Object_14181A3D0
{
    char _unk0x00[0x4CC];
    unsigned char n4CC;                     // 0x4CC
    char _unk0x4CD[0x233];
    unsigned char n700;                     // 0x700
};

extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void sub_0000000141807E50(void*, int);   // 0x0000000141807E50
void* sub_00000001418251E0(void*, int);   // 0x00000001418251E0
int sub_0000000141825560(void*);   // 0x0000000141825560
bool sub_0000000141832A20(void*, int);   // 0x0000000141832A20

// 0x00000001418193C0
void sub_00000001418193C0(void* pArg1)
{
    if ((unsigned short)*(short*)((char*)&pArg1 + 6) >= 0x800)
    {
#line 5008 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return;
    }
    if (!g_0000000149A25A08[(unsigned long long)(unsigned int)(unsigned short)*(short*)((char*)&pArg1 + 6)])
    {
#line 5008 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return;
    }
    Object_14181A3D0* pLocal1 = g_0000000149A25A08[(unsigned long long)(unsigned int)(unsigned short)*(short*)((char*)&pArg1 + 6)];
    if (sub_0000000141825560(&pLocal1->n4CC))
    {
#line 5014 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return;
    }
    void* pLocal2 = &pLocal1->n700;
    if (!sub_0000000141832A20(pLocal2, (int)pArg1))
    {
#line 5020 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return;
    }
    void* pLocal3 = &pLocal1->n700;
    if (((Object_1418193C0*)sub_00000001418251E0(pLocal3, (int)pArg1))->nD0 != (unsigned short)*(short*)((char*)&pArg1 + 4))
    {
#line 5026 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return;
    }
    sub_0000000141807E50(pLocal1, (int)pArg1);
}
