// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2ItemTypesTxt;
struct D2ItemsTxt;
struct D2SeedStrc;
struct UNIT;
struct Object_140C10B30;
struct Object_140C10B30_1;
struct Object_140C10B30_2;
struct Object_140C10B30_3;
struct Object_140C10B30
{
    char _unk0x00[0x104];
    unsigned char n104;                 // 0x104
    char _unk0x105[0x1];
    unsigned char n106;                 // 0x106
};
struct Object_140C10B30_1
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
};
struct Object_140C10B30_2
{
    char _unk0x00[0x10D];
    unsigned char n10D;                 // 0x10D
    char _unk0x10E[0x2B];
    unsigned char n139;                 // 0x139
    unsigned char n13A;                 // 0x13A
};
struct Object_140C10B30_3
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
};

D2ItemTypesTxt* DATATBLS_GetItemTypesTxtRecord(unsigned char, int);   // 0x0000000140680160
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
void* sub_000000014095E9F0(unsigned char, int, unsigned char, unsigned short);   // 0x000000014095E9F0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140A20210(void*, int);   // 0x0000000140A20210
int ITEMS_GetItemTypeFromItemId(unsigned char, int);   // 0x0000000140A425A0
int sub_0000000140C109F0(UNIT*);   // 0x0000000140C109F0
int ITEMS_GetDiminishedMagicFind(int, int, int);   // 0x0000000140C10AE0

// 0x0000000140C10B30
int ITEMS_RollDropQuality(Object_140C10B30* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, void* pArg6)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    Object_140C10B30_2* pLocal3 = (Object_140C10B30_2*)DataTables_GetItemsTxt(pArg1->n106, nArg5);
    if (!pLocal3)
    {
        return 0;
    }
    int nLocal4 = ITEMS_GetItemTypeFromItemId(pArg1->n106, nArg5);
    Object_140C10B30_1* pLocal5 = (Object_140C10B30_1*)DATATBLS_GetItemTypesTxtRecord(pArg1->n106, nLocal4);
    if (!pLocal5)
    {
        return 0;
    }
    if (pLocal5->n16)
    {
        return 2;
    }
    if (pLocal3->n139)
    {
        return 7;
    }
    if (pLocal5->n14 && pLocal3->n13A)
    {
        return 7;
    }
    Object_140C10B30_3* ptRatio = (Object_140C10B30_3*)sub_000000014095E9F0(pArg1->n106, nArg5, pArg1->n104, 100);
#line 4009 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(ptRatio, "ptRatio");
    int nLocal7 = nArg4 - pLocal3->n10D;
    int nLocal8 = sub_0000000140C109F0((UNIT*)pArg3);
    if (nLocal8)
    {
        if (nLocal8 <= -100)
        {
            goto L_C110BF;
        }
        nLocal2 = 1;
    }
    nLocal8 += 100;
    nLocal1 = (ptRatio->n00 - nLocal7 / ptRatio->n04) * 128;
    if (nLocal2)
    {
        int nLocal9 = ITEMS_GetDiminishedMagicFind(nLocal8, 250, 250);
        if (nLocal9)
        {
            nLocal1 = nLocal1 * 100 / nLocal9;
        }
    }
    nLocal1 = nLocal1 > ptRatio->n08 ? nLocal1 : ptRatio->n08;
    nLocal1 -= nLocal1 * ((unsigned short*)pArg6)[3] / 1024;
    if (nLocal1 <= 0)
    {
        return 7;
    }
    if ((unsigned int)sub_0000000140A20210(UNITS_GetSeed((UNIT*)pArg2), nLocal1) < 128)
    {
        return 7;
    }
    nLocal1 = (ptRatio->n18 - nLocal7 / ptRatio->n1C) * 128;
    if (nLocal2)
    {
        int nLocal10 = ITEMS_GetDiminishedMagicFind(nLocal8, 500, 500);
        if (nLocal10)
        {
            nLocal1 = nLocal1 * 100 / nLocal10;
        }
    }
    nLocal1 = nLocal1 > ptRatio->n20 ? nLocal1 : ptRatio->n20;
    nLocal1 -= nLocal1 * ((unsigned short*)pArg6)[2] / 1024;
    if (nLocal1 <= 0)
    {
        return 5;
    }
    if ((unsigned int)sub_0000000140A20210(UNITS_GetSeed((UNIT*)pArg2), nLocal1) < 128)
    {
        return 5;
    }
    if (pLocal5->n15)
    {
        nLocal1 = (ptRatio->n0C - nLocal7 / ptRatio->n10) * 128;
        if (nLocal2)
        {
            int nLocal11 = ITEMS_GetDiminishedMagicFind(nLocal8, 600, 600);
            if (nLocal11)
            {
                nLocal1 = nLocal1 * 100 / nLocal11;
            }
        }
        nLocal1 = nLocal1 > ptRatio->n14 ? nLocal1 : ptRatio->n14;
        nLocal1 -= nLocal1 * ((unsigned short*)pArg6)[1] / 1024;
        if (nLocal1 <= 0)
        {
            return 6;
        }
        if ((unsigned int)sub_0000000140A20210(UNITS_GetSeed((UNIT*)pArg2), nLocal1) < 128)
        {
            return 6;
        }
    }
    if (pLocal5->n14)
    {
        return 4;
    }
    nLocal1 = (ptRatio->n24 - nLocal7 / ptRatio->n28) * 128;
    if (nLocal2)
    {
        nLocal1 = nLocal1 * 100 / nLocal8;
    }
    nLocal1 = nLocal1 > ptRatio->n2C ? nLocal1 : ptRatio->n2C;
    nLocal1 -= nLocal1 * ((unsigned short*)pArg6)[0] / 1024;
    if (nLocal1 <= 0)
    {
        return 4;
    }
    if ((unsigned int)sub_0000000140A20210(UNITS_GetSeed((UNIT*)pArg2), nLocal1) < 128)
    {
        return 4;
    }
L_C110BF:;
    nLocal1 = (ptRatio->n30 - nLocal7 / ptRatio->n34) * 128;
    if (nLocal1 <= 0)
    {
        return 3;
    }
    if ((unsigned int)sub_0000000140A20210(UNITS_GetSeed((UNIT*)pArg2), nLocal1) < 128)
    {
        return 3;
    }
    nLocal1 = (ptRatio->n38 - nLocal7 / ptRatio->n3C) * 128;
    if (nLocal1 <= 0)
    {
        return 2;
    }
    if ((unsigned int)sub_0000000140A20210(UNITS_GetSeed((UNIT*)pArg2), nLocal1) < 128)
    {
        return 2;
    }
    return 1;
}
