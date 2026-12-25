// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_141893EA0;
struct Object_141893EA0_1;
struct Object_141893EA0_2;
struct Object_141893EA0_3;
struct Object_141893EA0_3
{
    char _unk0x00[0x198];
    unsigned short n198;                    // 0x198
};
struct Object_141893EA0_2
{
    char _unk0x00[0x198];
    unsigned short n198;                    // 0x198
};
struct Object_141893EA0_1
{
    char _unk0x00[0x504];
    unsigned short n504;                    // 0x504
    char _unk0x506[0xF2];
    unsigned char n5F8;                     // 0x5F8
};
struct Object_141893EA0
{
    char c00;                               // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    unsigned short n08;                     // 0x08
    unsigned short n0A;                     // 0x0A
    int n0C;                                // 0x0C
    unsigned short n10;                     // 0x10
    unsigned short n12;                     // 0x12
};

void* sub_0000000141824F90(void*, int);   // 0x0000000141824F90
bool sub_0000000141832550(void*, int);   // 0x0000000141832550
bool sub_0000000141907920(void*);   // 0x0000000141907920
bool sub_000000014190CE20(void*);   // 0x000000014190CE20
bool sub_000000014190E3E0(void*);   // 0x000000014190E3E0
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001419183E0(void*);   // 0x00000001419183E0
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000141921330(void*);   // 0x0000000141921330
// iblis: differs this caller does not show the class behind the pointer
bool sub_000000014192B3A0(void*);   // 0x000000014192B3A0
bool sub_000000014192E520(void*);   // 0x000000014192E520

// 0x0000000141893EA0
bool sub_0000000141893EA0(Object_141893EA0_1* pArg1, Object_141893EA0* pArg2)
{
    if (pArg2->n0A != pArg1->n504 || pArg2->n12 != pArg1->n504)
    {
#line 28 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
        D2_ASSERT(false);
        return false;
    }
    int nLocal1 = pArg2->n04;
    int nLocal2 = pArg2->n0C;
    void* pLocal3 = &pArg1->n5F8;
    void* pLocal4;
    if (!sub_0000000141832550(pLocal3, nLocal1) || !(pLocal4 = &pArg1->n5F8, sub_0000000141832550(pLocal4, nLocal2)))
    {
#line 37 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
        D2_ASSERT(false);
        return false;
    }
    int nLocal5 = pArg2->n08;
    int nLocal6 = pArg2->n10;
    void* pLocal7 = &pArg1->n5F8;
    void* pLocal8;
    if (((Object_141893EA0_2*)sub_0000000141824F90(pLocal7, nLocal1))->n198 != nLocal5 || ((Object_141893EA0_3*)(pLocal8 = &pArg1->n5F8, sub_0000000141824F90(pLocal8, nLocal2)))->n198 != nLocal6)
    {
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
        D2_ASSERT(false);
        return false;
    }
    switch (pArg2->c00)
    {
    case 2:
        return sub_0000000141907920(pArg2);
    case 3:
        return true;
    case 4:
        return sub_000000014190CE20(pArg2);
    case 5:
        return sub_000000014190E3E0(pArg2);
    case 6:
        return sub_00000001419183E0(pArg2);
    case 7:
        return sub_0000000141921330(pArg2);
    case 8:
        return sub_000000014192B3A0(pArg2);
    case 9:
        return sub_000000014192E520(pArg2);
    }
#line 70 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
    D2_ASSERT(false);
    return false;
}
