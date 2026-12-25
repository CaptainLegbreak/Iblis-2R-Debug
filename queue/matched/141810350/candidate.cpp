// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2PoolLock;
struct Object_1418110A0;
struct Object_141836EC0_1;
struct Object_1418A2C60;
struct Object_1418A2C60_1;
struct Object_141810350;
struct Object_141810350_1;
struct Object_141810350_2;
struct Object_141810350_3;
struct Object_141810350_4;
struct Object_141810350_5;
struct Object_141810350_6;
struct Object_141810350_7;
struct Object_141810350
{
    char _unk0x00[0x520];
    unsigned char n520;                 // 0x520
    char _unk0x521[0xD7];
    unsigned char n5F8;                 // 0x5F8
    char _unk0x5F9[0x2F];
    unsigned char n628;                 // 0x628
    char _unk0x629[0x8F];
    unsigned char n6B8;                 // 0x6B8
    char _unk0x6B9[0x147];
    unsigned char n800;                 // 0x800
};
struct Object_141810350_1
{
    int n00;                            // 0x00
};
struct Object_141810350_3
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_141810350_2
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x4];
    Object_141810350_3 a14[4];
    char _unk0x44[0x8];
    int n4C;                            // 0x4C
};
struct Object_141810350_4
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    char _unk0x3C[0x50];
    int n8C;                            // 0x8C
    char _unk0x90[0x8];
    unsigned char n98;                  // 0x98
};
struct Object_141810350_5
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    char _unk0x3C[0x50];
    int n8C;                            // 0x8C
    char _unk0x90[0x8];
    unsigned char n98;                  // 0x98
};
struct Object_141810350_6
{
    char _unk0x00[0x1AE];
    unsigned char n1AE;                 // 0x1AE
};
struct Object_141810350_7
{
    char _unk0x00[0x1AE];
    unsigned char n1AE;                 // 0x1AE
};

void sub_00000001418110A0(Object_1418110A0*, int);   // 0x00000001418110A0
void* sub_0000000141824C10(void*, int);   // 0x0000000141824C10
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014182F610(void*, int);   // 0x000000014182F610
void* sub_000000014182F690(void*, int);   // 0x000000014182F690
void* sub_000000014182F700(void*, int);   // 0x000000014182F700
bool sub_0000000141836EC0(Object_141836EC0_1*, int, int);   // 0x0000000141836EC0
void sub_00000001418A2C60(Object_1418A2C60*, Object_1418A2C60_1*, void*, unsigned char);   // 0x00000001418A2C60
void sub_000000014378F6B0(D2PoolLock*);   // 0x000000014378F6B0
void sub_000000014378F730(D2PoolLock*);   // 0x000000014378F730

// 0x0000000141810350
void sub_0000000141810350(Object_141810350* pArg1, int nArg2, int nArg3, void* pArg4)
{
    int nLocal1 = nArg2;
    for (; nLocal1 < nArg3; ++nLocal1)
    {
        void* pLocal2 = &pArg1->n800;
        int nLocal3 = ((Object_141810350_1*)sub_0000000141824C10(pLocal2, nLocal1))->n00;
        if (nLocal3 == -1)
        {
            continue;
        }
        void* pLocal4 = &pArg1->n6B8;
        Object_141810350_2* pLocal5 = (Object_141810350_2*)sub_000000014182F690(pLocal4, nLocal3);
        if (pLocal5->n0C != nLocal3)
        {
            continue;
        }
        void* pLocal6 = &pArg1->n800;
#line 3842 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(((Object_141810350_1*)sub_0000000141824C10(pLocal6, nLocal1))->n00 == nLocal3, "m_awakeContacts[i] == contactIndex");
        void* pLocal7 = &pArg1->n800;
        ((Object_141810350_1*)sub_0000000141824C10(pLocal7, nLocal1))->n00 = -1;
        pLocal5->n4C = -1;
        void* pLocal8 = &pArg1->n628;
        Object_141810350_4* pLocal9 = (Object_141810350_4*)sub_000000014182F700(pLocal8, pLocal5->a14[0].n00);
        void* pLocal10 = &pArg1->n628;
        Object_141810350_5* pLocal11 = (Object_141810350_5*)sub_000000014182F700(pLocal10, pLocal5->a14[1].n00);
        int nLocal12 = pLocal9->n8C;
        int nLocal13 = pLocal11->n8C;
        void* pLocal14 = &pArg1->n520;
        unsigned char nLocal15 = (unsigned char)sub_0000000141836EC0((Object_141836EC0_1*)pLocal14, nLocal12, nLocal13);
        if (!nLocal15)
        {
            if (pArg4)
            {
                sub_000000014378F6B0((D2PoolLock*)pArg4);
            }
            sub_00000001418110A0((Object_1418110A0*)pArg1, nLocal3);
            if (pArg4)
            {
                sub_000000014378F730((D2PoolLock*)pArg4);
            }
            continue;
        }
        char nLocal16 = (char)pLocal9->n98;
        char nLocal17 = (char)pLocal11->n98;
        if (nLocal16 == 2 || nLocal17 == 2)
        {
            continue;
        }
        void* pLocal18 = &pArg1->n5F8;
        Object_141810350_6* pLocal19 = (Object_141810350_6*)sub_000000014182F610(pLocal18, pLocal9->n38);
        void* pLocal20 = &pArg1->n5F8;
        Object_141810350_7* pLocal21 = (Object_141810350_7*)sub_000000014182F610(pLocal20, pLocal11->n38);
        if (!pLocal19->n1AE && !pLocal21->n1AE)
        {
            continue;
        }
        sub_00000001418A2C60((Object_1418A2C60*)pLocal5, (Object_1418A2C60_1*)pArg1, pArg4, 0);
    }
}
