// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_141817E70;
struct Object_14181A3D0;
struct Object_141817E70
{
    char _unk0x00[0x198];
    unsigned short n198;                    // 0x198
};
struct Object_14181A3D0
{
    char _unk0x00[0x4CC];
    unsigned char n4CC;                     // 0x4CC
    char _unk0x4CD[0x12B];
    unsigned char n5F8;                     // 0x5F8
};

extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void sub_0000000141807A90(void*, int);   // 0x0000000141807A90
void* sub_0000000141824F90(void*, int);   // 0x0000000141824F90
int sub_0000000141825560(void*);   // 0x0000000141825560
bool sub_0000000141832550(void*, int);   // 0x0000000141832550

// 0x0000000141817E70
void sub_0000000141817E70(void* pArg1)
{
    if ((unsigned short)*(short*)((char*)&pArg1 + 6) >= 0x800)
    {
#line 4661 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return;
    }
    if (!g_0000000149A25A08[(unsigned long long)(unsigned int)(unsigned short)*(short*)((char*)&pArg1 + 6)])
    {
#line 4661 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return;
    }
    Object_14181A3D0* pLocal1 = g_0000000149A25A08[(unsigned long long)(unsigned int)(unsigned short)*(short*)((char*)&pArg1 + 6)];
    if (sub_0000000141825560(&pLocal1->n4CC))
    {
#line 4667 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return;
    }
    void* pLocal2 = &pLocal1->n5F8;
    if (!sub_0000000141832550(pLocal2, (int)pArg1))
    {
#line 4673 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return;
    }
    void* pLocal3 = &pLocal1->n5F8;
    if (((Object_141817E70*)sub_0000000141824F90(pLocal3, (int)pArg1))->n198 != (unsigned short)*(short*)((char*)&pArg1 + 4))
    {
#line 4679 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return;
    }
    sub_0000000141807A90(pLocal1, (int)pArg1);
}
