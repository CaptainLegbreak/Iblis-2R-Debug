// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1418FB500;
struct Object_1418FB500_1;
struct Object_1418FB500_2;
struct Object_1418FB500_3;
struct Object_1418FB850;
struct Object_1418FB850_2;
struct Object_1418FB500_3
{
    char _unk0x00[0x10];
    Object_1418FB850* m_face;               // 0x10
    Object_1418FB500_2* p18;                // 0x18
    Object_1418FB500_3* p20;                // 0x20
    Object_1418FB500_2* m_twin;             // 0x28
};
struct Object_1418FB500_2
{
    char _unk0x00[0x10];
    Object_1418FB850* m_face;               // 0x10
    Object_1418FB500_2* p18;                // 0x18
    Object_1418FB500_3* p20;                // 0x20
    Object_1418FB500_3* m_twin;             // 0x28
};
struct Object_1418FB500_1
{
    char _unk0x00[0x18];
    Object_1418FB500_2* p18;                // 0x18
    Object_1418FB500_3* p20;                // 0x20
};
struct Object_1418FB500
{
    char _unk0x00[0x10];
    Object_1418FB850* p10;                  // 0x10
    Object_1418FB500_2* p18;                // 0x18
    Object_1418FB500_3* p20;                // 0x20
    Object_1418FB500_1* p28;                // 0x28
};
struct Object_1418FB850
{
    char _unk0x00[0x8];
    Object_1418FB500_3* p08;                // 0x08
};

void sub_00000001418FAF30(void*, void*, void*);   // 0x00000001418FAF30
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001418FB250(void*, void*);   // 0x00000001418FB250
void sub_00000001418FB850(Object_1418FB850_2*, Object_1418FB850*);   // 0x00000001418FB850
void sub_0000000141901C00(void*);   // 0x0000000141901C00
void sub_0000000141901C80(void*);   // 0x0000000141901C80
void* sub_00000001419025C0(char*);   // 0x00000001419025C0

// 0x00000001418FB500
void sub_00000001418FB500(Object_1418FB850_2* pArg1, Object_1418FB500* pArg2)
{
    Object_1418FB850* pLocal1 = pArg2->p10;
    Object_1418FB850* opposite = (Object_1418FB850*)sub_00000001419025C0((char*)pArg2);
    Object_1418FB500_1* pLocal2 = pArg2->p28;
    Object_1418FB500_2* edgePrev = pArg2->p18;
    Object_1418FB500_3* edgeNext = pArg2->p20;
    Object_1418FB500_2* twinPrev = pLocal2->p18;
    Object_1418FB500_3* twinNext = pLocal2->p20;
    while (edgePrev->m_twin == twinNext)
    {
#line 1232 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
        D2_ASSERT(twinNext->m_twin == edgePrev);
#line 1233 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
        D2_ASSERT(twinNext->m_face == opposite);
        edgePrev = edgePrev->p18;
        twinNext = twinNext->p20;
    }
    while (edgeNext->m_twin == twinPrev)
    {
#line 1241 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
        D2_ASSERT(twinPrev->m_twin == edgeNext);
#line 1242 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
        D2_ASSERT(twinPrev->m_face == opposite);
        twinPrev = twinPrev->p18;
        edgeNext = edgeNext->p20;
    }
    Object_1418FB500_3* pLocal3 = edgePrev->p20;
    while (pLocal3 != edgeNext)
    {
        Object_1418FB500_3* pLocal4 = pLocal3;
        pLocal3 = pLocal4->p20;
        sub_0000000141901C00(pLocal4);
    }
    edgePrev->p20 = nullptr;
    edgeNext->p18 = nullptr;
    pLocal3 = twinPrev->p20;
    while (pLocal3 != twinNext)
    {
        Object_1418FB500_3* pLocal5 = pLocal3;
        pLocal3 = pLocal5->p20;
        sub_0000000141901C00(pLocal5);
    }
    twinPrev->p20 = nullptr;
    twinNext->p18 = nullptr;
    for (Object_1418FB500_3* pLocal6 = twinNext; pLocal6; pLocal6 = pLocal6->p20)
    {
        pLocal6->m_face = pLocal1;
    }
    pLocal1->p08 = edgeNext;
    edgeNext->p18 = twinPrev;
    twinPrev->p20 = edgeNext;
    twinNext->p18 = edgePrev;
    edgePrev->p20 = twinNext;
    sub_00000001418FB250(pArg1, pLocal1);
    sub_0000000141901C80(pLocal1);
    sub_00000001418FAF30(pArg1, opposite, pLocal1);
    opposite->p08 = nullptr;
    sub_00000001418FB850(pArg1, opposite);
}
