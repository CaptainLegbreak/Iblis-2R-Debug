// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140AFD3D0;
struct UNIT;
struct Object_140AF76A0;
struct Object_140AF76A0_1;
struct Object_140AF76A0_2;
struct Object_140AF76A0_3;
struct Object_140AF76A0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    unsigned char n44;                  // 0x44
    char _unk0x45[0x3];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    int n54;                            // 0x54
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    int n60;                            // 0x60
    int n64;                            // 0x64
    int n68;                            // 0x68
    int n6C;                            // 0x6C
    int n70;                            // 0x70
    int n74;                            // 0x74
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    int n80;                            // 0x80
};
struct Object_140AF76A0_1
{
    void* _unk0x00[324];
};
struct Object_140AF76A0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140AF76A0_2
{
    Object_140AF76A0_3 a00[128];
};

void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
void* sub_0000000140915D10(void*);   // 0x0000000140915D10
int sub_0000000140916770(UNIT*, int, void*, int);   // 0x0000000140916770
void sub_000000014091E490(void*);   // 0x000000014091E490
void* sub_000000014091E600(void*, void*);   // 0x000000014091E600
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140AEFDC0(UNIT*);   // 0x0000000140AEFDC0
void sub_0000000140AEFE90(UNIT*, int);   // 0x0000000140AEFE90
void* sub_0000000140AFD3D0(void*, Object_140AFD3D0*);   // 0x0000000140AFD3D0

// 0x0000000140AF76A0
void sub_0000000140AF76A0(void* pArg1, void* pArg2, Object_140AF76A0* pArg3, int nArg4)
{
#line 2994 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT_TEXT(pArg2 && UnitGetType((UNIT*)pArg2) == 3, "hMissile && UnitGetType(hMissile) == UNIT_MISSILE");
    if (!pArg2 || UnitGetType((UNIT*)pArg2) != 3)
    {
        return;
    }
    int nLocal1 = sub_0000000140AEFDC0((UNIT*)pArg2);
    if (pArg3->n00 & 1)
    {
        nLocal1 |= 1;
    }
    if (pArg3->n00 & 4)
    {
        nLocal1 |= 2;
    }
    sub_0000000140AEFE90((UNIT*)pArg2, nLocal1);
    STATLIST_SetUnitStat((UNIT*)pArg2, 12, nArg4, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 21, pArg3->n04, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 22, pArg3->n08, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 48, pArg3->n0C, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 49, pArg3->n10, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 315, pArg3->n14, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 50, pArg3->n18, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 51, pArg3->n1C, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 52, pArg3->n20, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 53, pArg3->n24, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 54, pArg3->n28, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 55, pArg3->n2C, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 56, pArg3->n30, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 57, pArg3->n34, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 58, pArg3->n38, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 59, pArg3->n3C, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 326, pArg3->n40, 0);
    if (pArg3->n44)
    {
        void* pLocal2 = sub_0000000140915D10(pArg2);
        Object_140AF76A0_1 tLocal3;
        sub_000000014091E600(pLocal2, sub_0000000140AFD3D0(&tLocal3, (Object_140AFD3D0*)sub_0000000140915D10(pArg1)));
        sub_000000014091E490(&tLocal3);
    }
    STATLIST_SetUnitStat((UNIT*)pArg2, 332, pArg3->n48, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 60, pArg3->n4C, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 61, pArg3->n50, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 62, pArg3->n54, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 63, pArg3->n58, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 64, pArg3->n5C, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 65, pArg3->n60, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 66, pArg3->n64, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 316, pArg3->n68, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 317, pArg3->n6C, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 315, pArg3->n70, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 121, pArg3->n74, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 122, pArg3->n78, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 120, pArg3->n7C, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 25, pArg3->n80, 0);
    if (pArg3->n00 & 256)
    {
        STATLIST_SetUnitStat((UNIT*)pArg2, 103, 1, 0);
    }
    if (pArg3->n00 & 512)
    {
        STATLIST_SetUnitStat((UNIT*)pArg2, 104, 1, 0);
    }
    if (pArg3->n00 & 0x400)
    {
        STATLIST_SetUnitStat((UNIT*)pArg2, 106, 1, 0);
    }
    if (pArg3->n00 & 2)
    {
        STATLIST_SetUnitStat((UNIT*)pArg2, 141, 1, 0);
    }
    if (pArg1)
    {
        Object_140AF76A0_2 tLocal5;
        int nLocal4 = sub_0000000140916770((UNIT*)pArg1, 180, &tLocal5, 128);
        int nLocal6 = 0;
        for (; nLocal6 < nLocal4; ++nLocal6)
        {
            STATLIST_SetUnitStat((UNIT*)pArg2, 180, tLocal5.a00[nLocal6].n04, (unsigned short)(tLocal5.a00[nLocal6].n00 & 0xFFFF));
        }
    }
}
