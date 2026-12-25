// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_141807C00;
struct Object_141807C00_1;
struct Object_141807C00_2;
struct Object_141807C00_3;
struct Object_14182BE30;
struct Object_141807C00_3
{
    char _unk0x00[0x198];
    unsigned short n198;                    // 0x198
};
struct Object_141807C00_2
{
    char _unk0x00[0x198];
    unsigned short n198;                    // 0x198
};
struct Object_141807C00_1
{
    char _unk0x00[0x504];
    unsigned short n504;                    // 0x504
    char _unk0x506[0xF2];
    unsigned char n5F8;                     // 0x5F8
    char _unk0x5F9[0x107];
    unsigned char n700;                     // 0x700
};
struct Object_141807C00
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    unsigned short n08;                     // 0x08
    unsigned short n0A;                     // 0x0A
    int n0C;                                // 0x0C
    unsigned short n10;                     // 0x10
    unsigned short n12;                     // 0x12
};
struct Object_14182BE30
{
    int sub_000000014182BE30();   // 0x000000014182BE30
};

void sub_00000001417D4E40(void*, ...);   // 0x00000001417D4E40
void* sub_0000000141824F90(void*, int);   // 0x0000000141824F90
void* sub_00000001418251E0(void*, int);   // 0x00000001418251E0
void sub_000000014182F4A0(void*, int);   // 0x000000014182F4A0
int sub_000000014182FA80(void*);   // 0x000000014182FA80
bool sub_0000000141832550(void*, int);   // 0x0000000141832550
bool sub_0000000141894140(void*, void*, void*);   // 0x0000000141894140

// 0x0000000141807C00
int sub_0000000141807C00(Object_141807C00_1* pArg1, Object_141807C00* pArg2)
{
    if (pArg2->n0A != pArg1->n504 || pArg2->n12 != pArg1->n504)
        return -1;
    int nLocal1 = pArg2->n04;
    int nLocal2 = pArg2->n0C;
    void* pLocal3 = &pArg1->n5F8;
    void* pLocal4;
    if (!sub_0000000141832550(pLocal3, nLocal1) || !(pLocal4 = &pArg1->n5F8, sub_0000000141832550(pLocal4, nLocal2)))
        return -1;
    int nLocal5 = pArg2->n08;
    int nLocal6 = pArg2->n10;
    void* pLocal7 = &pArg1->n5F8;
    void* pLocal8;
    if (((Object_141807C00_2*)sub_0000000141824F90(pLocal7, nLocal1))->n198 != nLocal5 || ((Object_141807C00_3*)(pLocal8 = &pArg1->n5F8, sub_0000000141824F90(pLocal8, nLocal2)))->n198 != nLocal6)
    {
#line 607 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return -1;
    }
    int nLocal9 = ((Object_14182BE30*)(&pArg1->n700))->sub_000000014182BE30();
    if (nLocal9 != -1)
    {
        void* pLocal10;
        void* pLocal11;
        unsigned char nLocal12;
        if (!(nLocal12 = (pLocal10 = (pLocal11 = &pArg1->n700, sub_00000001418251E0(pLocal11, nLocal9)), sub_0000000141894140(pLocal10, pArg1, pArg2))))
        {
            void* pLocal13 = &pArg1->n700;
            sub_000000014182F4A0(pLocal13, nLocal9);
            return -1;
        }
    }
    else
        sub_00000001417D4E40((void*)"Domino joint capacity of %d exceeded.\n", sub_000000014182FA80(&pArg1->n700));
    return nLocal9;
}
