// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1418FB250;
struct Object_1418FB250_1;
struct Object_1418FB250_2;
struct Object_1418FB250_3;
struct Object_1418FB850;
struct Object_1418FB850_2;
struct Object_1418FB250_3
{
    char _unk0x00[0x18];
    Object_1418FB250_2* p18;                // 0x18
    char _unk0x20[0x8];
    Object_1418FB250_2* p28;                // 0x28
};
struct Object_1418FB250_2
{
    char _unk0x00[0x20];
    Object_1418FB250_3* p20;                // 0x20
    Object_1418FB250* p28;                  // 0x28
};
struct Object_1418FB250_1
{
    char _unk0x00[0x8];
    Object_1418FB250* p08;                  // 0x08
};
struct Object_1418FB250
{
    char _unk0x00[0x18];
    Object_1418FB250* p18;                  // 0x18
    Object_1418FB250* p20;                  // 0x20
    Object_1418FB250_2* p28;                // 0x28
};
struct Object_1418FB850
{
    char _unk0x00[0x8];
    Object_1418FB250_2* p08;                // 0x08
    char _unk0x10[0x50];
    int n60;                                // 0x60
};

void sub_00000001418FAF30(void*, void*, void*);   // 0x00000001418FAF30
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001418FB850(Object_1418FB850_2*, Object_1418FB850*);   // 0x00000001418FB850
void sub_0000000141901C00(void*);   // 0x0000000141901C00
void sub_0000000141901C80(void*);   // 0x0000000141901C80
void* sub_00000001419025C0(char*);   // 0x00000001419025C0

// 0x00000001418FB250
void sub_00000001418FB250(Object_1418FB850_2* pArg1, Object_1418FB250_1* pArg2)
{
    while (true)
    {
        unsigned char nLocal1 = 0;
        Object_1418FB250* pLocal2 = pArg2->p08;
        Object_1418FB250* pLocal3 = pLocal2->p20;
        do
        {
            Object_1418FB850* pLocal4 = (Object_1418FB850*)sub_00000001419025C0((char*)pLocal2);
            Object_1418FB850* pLocal5 = (Object_1418FB850*)sub_00000001419025C0((char*)pLocal3);
            if (pLocal4 == pLocal5)
            {
                Object_1418FB850* pLocal6 = pLocal4;
                int oppositeCount = pLocal6->n60;
                if (oppositeCount == 3)
                {
                    Object_1418FB250_2* pLocal7 = pLocal2->p28->p20->p28;
                    sub_00000001418FAF30(pArg1, pLocal6, pArg2);
                    sub_00000001418FB850(pArg1, pLocal6);
                    if (pLocal3 == pArg2->p08)
                        pArg2->p08 = pLocal2;
                    pLocal2->p20 = pLocal3->p20;
                    pLocal3->p20->p18 = pLocal2;
                    sub_0000000141901C00(pLocal3);
                    pLocal2->p28 = pLocal7;
                    pLocal7->p28 = pLocal2;
                }
                else
                {
#line 1133 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
                    D2_ASSERT(oppositeCount > 3);
                    Object_1418FB250_2* pLocal8 = pLocal2->p28;
                    Object_1418FB250_2* pLocal9 = pLocal3->p28;
                    if (pLocal6->p08 == pLocal8)
                        pLocal6->p08 = pLocal9;
                    pLocal9->p20 = pLocal8->p20;
                    pLocal9->p20->p18 = pLocal9;
                    sub_0000000141901C00(pLocal8);
                    if (pLocal3 == pArg2->p08)
                        pArg2->p08 = pLocal2;
                    pLocal2->p20 = pLocal3->p20;
                    pLocal2->p20->p18 = pLocal2;
                    sub_0000000141901C00(pLocal3);
                    pLocal2->p28 = pLocal9;
                    pLocal9->p28 = pLocal2;
                    sub_0000000141901C80(pLocal6);
                }
                nLocal1 = 1;
            }
            if (nLocal1)
                break;
            pLocal2 = pLocal3;
            pLocal3 = pLocal2->p20;
        } while (pLocal2 != pArg2->p08);
        if (!nLocal1)
            break;
    }
}
