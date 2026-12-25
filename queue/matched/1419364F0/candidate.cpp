// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1419364F0;
struct Object_1419364F0_1;
struct Object_1419364F0_2;
struct Object_1419364F0_3;
struct Object_1419364F0_4;
struct Object_1419364F0_4
{
    char _unk0x00[0xF6];
    short m_pointCount;                     // 0xF6
    char _unk0xF8[0x8];
};
struct Object_1419364F0_3
{
    char _unk0x00[0x30];
    Object_1419364F0_4* p30;                // 0x30
    int n38;                                // 0x38
    char _unk0x3C[0x15];
    unsigned char m_isSolid;                // 0x51
};
struct Object_1419364F0_2
{
    Object_1419364F0_1* p00;                // 0x00
    int* p08;                               // 0x08
    int n10;                                // 0x10
};
struct Object_1419364F0_1
{
    char _unk0x00[0x6B8];
    unsigned char n6B8;                     // 0x6B8
};
struct Object_1419364F0
{
    Object_1419364F0_1* p00;                // 0x00
    int* p08;                               // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};

void* sub_000000014182F690(void*, int);   // 0x000000014182F690
void* sub_00000001418CC660(void*, int);   // 0x00000001418CC660
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001419364F0
void sub_00000001419364F0(Object_1419364F0* pArg1, Object_1419364F0_2* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg2->p08;
    pArg1->n10 = pArg2->n10;
    pArg1->n38 = 0;
    pArg1->n3C = 0;
    for (int nLocal1 = 0; nLocal1 < pArg1->n10; ++nLocal1)
    {
        int nLocal2 = pArg1->p08[nLocal1];
        void* pLocal3 = &pArg2->p00->n6B8;
        Object_1419364F0_3* contact = (Object_1419364F0_3*)sub_000000014182F690(pLocal3, nLocal2);
#line 71 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\contact_solver.cpp"
        D2_ASSERT(contact->m_isSolid == true);
        pArg1->n38 += contact->n38;
        Object_1419364F0_4* pLocal4 = contact->p30;
        for (int nLocal5 = 0; nLocal5 < contact->n38; ++nLocal5)
        {
            Object_1419364F0_4* manifold = &pLocal4[nLocal5];
#line 78 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\contact_solver.cpp"
            D2_ASSERT(manifold->m_pointCount > 0);
            pArg1->n3C = manifold->m_pointCount + pArg1->n3C;
        }
    }
    pArg1->p18 = sub_00000001418CC660(pArg3, (int)((long long)pArg1->n38 * 496));
    pArg1->p20 = sub_00000001418CC660(pArg3, (int)((long long)pArg1->n38 * 176));
    pArg1->p28 = sub_00000001418CC660(pArg3, (int)((long long)pArg1->n3C * 96));
    pArg1->p30 = sub_00000001418CC660(pArg3, (int)((long long)pArg1->n3C * 48));
}
