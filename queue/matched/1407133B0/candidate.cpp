// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1407121A0;
struct Object_1407121A0_2;
struct Object_1407124D0;
struct Object_1407124D0_1;
struct Object_1407124D0_2;
struct Object_1407133B0;
struct Object_1407133B0_1;
struct Object_1407133B0_2;
struct Object_1407133B0_3;
struct Object_1407133B0_4;
struct UNIT;
struct sub_0000000143EAE600_Object;
struct Object_1407133B0_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1407133B0_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1407133B0_2
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1407133B0_1
{
    Object_1407133B0_2* p00;                // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    int n20;                                // 0x20
};
struct Object_1407133B0
{
    unsigned int n00;                       // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int _unk0x0C;
    Object_1407124D0_1* p10;                // 0x10
    Object_1407124D0_1* p18;                // 0x18
    Object_1407124D0* p20;                  // 0x20
    Object_1407133B0_1* p28;                // 0x28
    sub_0000000143EAE600_Object* p30;       // 0x30
    int n38;                                // 0x38
    int _unk0x3C;
};
struct Object_1407124D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x10];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    sub_0000000143EAE600_Object* p20;       // 0x20
    int n28;                                // 0x28
    char _unk0x2C[0x1C];
};
struct sub_0000000143EAE600_Object
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
};
struct Object_1407124D0_2
{
    char _unk0x00[0x1770C];
    int n1770C;                             // 0x1770C
    int n17710;                             // 0x17710
    char _unk0x17714[0x4];
    Object_1407124D0_1* p17718;             // 0x17718
    char _unk0x17720[0x4];
    int n17724;                             // 0x17724
};
struct Object_1407124D0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x34];
};

int sub_000000014039EDF0(UNIT*);   // 0x000000014039EDF0
int sub_0000000140712110(void*, int, int);   // 0x0000000140712110
void sub_00000001407121A0(Object_1407121A0*, Object_1407121A0_2*, UNIT*);   // 0x00000001407121A0
void sub_00000001407124D0(Object_1407124D0_2*, Object_1407124D0_1*, Object_1407124D0*, void*);   // 0x00000001407124D0
void sub_0000000140712930(void*, void*, void*, void*);   // 0x0000000140712930
void sub_0000000140712C10(void*, void*, void*, void*);   // 0x0000000140712C10
void sub_0000000140712EA0(void*, void*, void*, void*);   // 0x0000000140712EA0
void sub_0000000140713090(void*, void*, void*);   // 0x0000000140713090
void sub_0000000140713220(void*, void*, void*);   // 0x0000000140713220
int sub_000000014090B530(void*, void*);   // 0x000000014090B530
void* sub_000000014090B810(void*, void*);   // 0x000000014090B810
void* sub_000000014090B940(void*, void*);   // 0x000000014090B940
void* sub_000000014090D7F0(void*);   // 0x000000014090D7F0
void sub_00000001409D16A0(int, int, int*, int*);   // 0x00000001409D16A0
int UnitTestFlagEx(UNIT*, unsigned int);   // 0x00000001409F3980
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
int sub_00000001409F4520(void*);   // 0x00000001409F4520
// iblis: differs the result is used here
int UNITS_GetClientCoordX(UNIT const*);   // 0x00000001409F6E70
int UNITS_GetClientCoordY(UNIT const*);   // 0x00000001409F6F10
int sub_0000000143EAE600(sub_0000000143EAE600_Object*);   // 0x0000000143EAE600

// 0x00000001407133B0
int sub_00000001407133B0(void* pArg1, Object_1407133B0_1* pArg2)
{
    Object_1407133B0 tLocal1;
    tLocal1.p28 = pArg2;
    Object_1407124D0_2* pLocal2 = (Object_1407124D0_2*)(&tLocal1.p28->p00->n48);
    Object_1407133B0_3* pLocal3 = (Object_1407133B0_3*)(&tLocal1.p28->n08);
    Object_1407133B0_4 tLocal4;
    sub_000000014090B530(pArg1, &tLocal4);
    if (tLocal4.n00 > pLocal3->n08 || tLocal4.n04 > pLocal3->n0C + 400 || tLocal4.n08 < pLocal3->n00 - 200 || tLocal4.n0C < pLocal3->n04)
        return 1;
    tLocal1.p20 = (Object_1407124D0*)sub_000000014090B810(pArg1, &tLocal1);
    unsigned int nLocal5 = 0;
    for (; nLocal5 < tLocal1.n00; ++nLocal5)
    {
        Object_1407124D0* pLocal6 = &tLocal1.p20[(unsigned long long)nLocal5];
        tLocal1.p30 = pLocal6->p20;
        tLocal1.n04 = sub_0000000143EAE600(pLocal6->p20);
        int nLocal7;
        int nLocal8;
        sub_00000001409D16A0(pLocal6->n00, pLocal6->n04, &nLocal7, &nLocal8);
        --nLocal8;
        tLocal1.n38 = 250;
        if (pLocal6->n00 > pLocal3->n08 + 250 || pLocal6->n00 + 160 < pLocal3->n00 - 250 || pLocal6->n04 - tLocal1.p30->n04 + tLocal1.n04 > pLocal3->n0C || pLocal6->n04 - tLocal1.p30->n04 - tLocal1.n04 < pLocal3->n04 || !sub_0000000140712110(pLocal2, nLocal7, nLocal8))
            continue;
        nLocal7 -= pLocal2->n1770C;
        nLocal8 -= pLocal2->n17710;
        tLocal1.p10 = &(&pLocal2->p17718[(unsigned long long)(unsigned int)(nLocal8 * pLocal2->n17724)])[nLocal7];
        tLocal1.p10->n00 = 0;
        if (!(pLocal6->n18 & 0x1C000))
            sub_0000000140712EA0(pLocal2, tLocal1.p10, pLocal6, pArg1);
        else
        {
            switch (pLocal6->n28)
            {
            case 16:
            case 17:
            case 18:
            case 19:
                sub_0000000140712930(pLocal2, tLocal1.p10, pLocal6, pArg1);
                break;
            case 15:
                sub_0000000140712C10(pLocal2, tLocal1.p10, pLocal6, pArg1);
                break;
            default:
                sub_00000001407124D0(pLocal2, tLocal1.p10, pLocal6, pArg1);
            }
        }
    }
    tLocal1.p20 = (Object_1407124D0*)sub_000000014090B940(pArg1, &tLocal1);
    nLocal5 = 0;
    for (; nLocal5 < tLocal1.n00; ++nLocal5)
    {
        Object_1407124D0* pLocal9 = &tLocal1.p20[(unsigned long long)nLocal5];
        tLocal1.n08 = sub_0000000143EAE600(pLocal9->p20);
        int nLocal10;
        int nLocal11;
        sub_00000001409D16A0(pLocal9->n00, pLocal9->n04, &nLocal10, &nLocal11);
        --nLocal11;
        if (pLocal9->n00 > pLocal3->n08 || pLocal9->n00 + 160 < pLocal3->n00 || pLocal9->n04 + tLocal1.n08 > pLocal3->n0C || pLocal9->n04 - tLocal1.n08 < pLocal3->n04 || !sub_0000000140712110(pLocal2, nLocal10, nLocal11))
            continue;
        nLocal10 -= pLocal2->n1770C;
        nLocal11 -= pLocal2->n17710;
        Object_1407124D0_1* pLocal12 = &(&pLocal2->p17718[(unsigned long long)(unsigned int)(nLocal11 * pLocal2->n17724)])[nLocal10];
        sub_0000000140712EA0(pLocal2, pLocal12, pLocal9, pArg1);
    }
    if (tLocal1.p28->n20 == 0)
    {
        UNIT* pLocal13 = (UNIT*)sub_000000014090D7F0(pArg1);
        while (pLocal13)
        {
            int nLocal14 = UNITS_GetClientCoordX((UNIT const*)pLocal13);
            int nLocal15 = UNITS_GetClientCoordY((UNIT const*)pLocal13);
            sub_00000001409D16A0(nLocal14, nLocal15, &nLocal14, &nLocal15);
            if (sub_0000000140712110(pLocal2, nLocal14, nLocal15))
            {
                nLocal14 -= pLocal2->n1770C;
                nLocal15 -= pLocal2->n17710;
#line 688 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Wall2.cpp"
                D2_ASSERT_TEXT(nLocal14 >= 0 && nLocal14 < pLocal2->n17724, "lTileX >= 0 && lTileX < int32(pWall->dwSquareSide)");
#line 689 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Wall2.cpp"
                D2_ASSERT_TEXT(nLocal15 >= 0 && nLocal15 < pLocal2->n17724, "lTileY >= 0 && lTileY < int32(pWall->dwSquareSide)");
                tLocal1.p18 = &(&pLocal2->p17718[(unsigned long long)(unsigned int)(nLocal15 * pLocal2->n17724)])[nLocal14];
                if (sub_000000014039EDF0(pLocal13))
                    sub_0000000140713090(pLocal2, tLocal1.p18, pLocal13);
                else if (sub_00000001409F4520(pLocal13))
                    sub_0000000140713090(pLocal2, tLocal1.p18, pLocal13);
                else
                {
                    sub_00000001407121A0((Object_1407121A0*)pLocal2, (Object_1407121A0_2*)tLocal1.p18, pLocal13);
                    if (UnitTestFlagEx(pLocal13, 128))
                        sub_0000000140713220(pLocal2, tLocal1.p18, pLocal13);
                }
            }
            pLocal13 = sub_00000001409F4150(pLocal13);
        }
    }
    return 1;
}
