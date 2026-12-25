// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFY(expr) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

enum
{
    UNIT_MONSTER = 1,
};
struct Object_1405F1790;
struct UNIT;
struct Object_1405F1790
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
    float f48;                              // 0x48
    int n4C;                                // 0x4C
};

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
void sub_000000014053CB60(void*, unsigned char, void*, void*);   // 0x000000014053CB60
void* sub_00000001405F0F40(UNIT*);   // 0x00000001405F0F40
int sub_00000001405F0FC0(UNIT*);   // 0x00000001405F0FC0
int sub_00000001405F1040(UNIT*);   // 0x00000001405F1040
void sub_00000001409D1370(void*, void*);   // 0x00000001409D1370
void sub_00000001409D15D0(void*, void*);   // 0x00000001409D15D0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0

// 0x00000001405F1790
void sub_00000001405F1790(UNIT* pArg1, float fArg2)
{
    Object_1405F1790* pLocal1 = (Object_1405F1790*)sub_00000001405F0F40(pArg1);
    if (!pLocal1)
        return;
    if (pLocal1->n00 & 1)
        return;
    pLocal1->n04 = (int)((float)pLocal1->n10 * fArg2) + pLocal1->n04;
    pLocal1->n10 = (int)((float)pLocal1->n1C * fArg2) + pLocal1->n10;
    pLocal1->n08 = (int)((float)pLocal1->n14 * fArg2) + pLocal1->n08;
    pLocal1->n14 = (int)((float)pLocal1->n20 * fArg2) + pLocal1->n14;
    pLocal1->n0C = (int)((float)pLocal1->n18 * fArg2) + pLocal1->n0C;
    pLocal1->n18 = (int)((float)pLocal1->n24 * fArg2) + pLocal1->n18;
    if (pLocal1->n00 & 0x40)
    {
        if (pLocal1->n0C < pLocal1->n4C)
        {
            pLocal1->n00 |= 1;
            pLocal1->n04 = 0;
            pLocal1->n08 = 0;
        }
    }
    else if (pLocal1->n00 & 2)
    {
        if (pLocal1->f48 > 0.0f)
            pLocal1->f48 -= 4e+01f * fArg2;
        else
        {
            pLocal1->n00 |= 1;
            pLocal1->n04 = 0;
            pLocal1->n08 = 0;
        }
    }
    if (pLocal1->n00 & 4)
    {
        if (pLocal1->n0C >> 11 <= pLocal1->n30)
        {
            pLocal1->n18 = -(pLocal1->n18 * pLocal1->n44) / 100;
            pLocal1->n0C = pLocal1->n30;
            if (pLocal1->n40 != 0)
                --pLocal1->n40;
            else
                pLocal1->n00 |= 1;
        }
    }
    else if (pLocal1->n00 & 0x10)
    {
        UNIT* hSourceUnit = (UNIT*)sub_000000014039A770(pArg1);
        if (hSourceUnit)
        {
#line 420 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Particle.cpp"
            D2_ASSERT(hSourceUnit);
            int nLocal2 = 0;
            int nLocal3 = 0;
            unsigned char nLocal4 = 8;
            unsigned int nLocal5;
            switch (UnitGetType(pArg1))
            {
            case 1:
                nLocal4 = 14;
                break;
            case 3:
#line 430 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Particle.cpp"
                BC_VERIFY(UnitGetType(hSourceUnit) == UNIT_MONSTER);
                nLocal5 = UnitGetMode((UNIT const*)hSourceUnit);
                if (nLocal5 != 0 && nLocal5 != 12)
                {
                }
                else
                    return;
                nLocal4 = 14;
            }
            sub_000000014053CB60(hSourceUnit, nLocal4, &nLocal2, &nLocal3);
            pLocal1->n34 = nLocal2;
            pLocal1->n3C = nLocal3;
            if (UnitGetType(pArg1) == 3)
                pLocal1->n3C += 10;
            int nLocal6 = sub_00000001405F0FC0(hSourceUnit);
            int nLocal7 = pLocal1->n34;
            pLocal1->n34 = nLocal7 + nLocal6;
            int nLocal8 = sub_00000001405F1040(hSourceUnit);
            int nLocal9 = pLocal1->n3C;
            pLocal1->n3C = nLocal9 + nLocal8;
            pLocal1->n04 = pLocal1->n34;
            pLocal1->n08 = pLocal1->n38;
            sub_00000001409D1370(&pLocal1->n04, &pLocal1->n08);
            pLocal1->n0C = -(pLocal1->n3C << 11);
        }
    }
    else if (!(pLocal1->n00 & 0x20) && pLocal1->n04 >> 11 <= pLocal1->n28 && pLocal1->n08 >> 11 <= pLocal1->n2C && pLocal1->n0C >> 11 <= pLocal1->n30)
    {
        pLocal1->n04 = pLocal1->n28 << 11;
        pLocal1->n08 = pLocal1->n2C << 11;
        pLocal1->n0C = pLocal1->n30 << 11;
        pLocal1->n00 |= 1;
    }
    else if (pLocal1->n00 & 0x20 && pLocal1->n04 >> 11 >= pLocal1->n28 && pLocal1->n08 >> 11 >= pLocal1->n2C && pLocal1->n0C >> 11 >= pLocal1->n30)
    {
        pLocal1->n04 = pLocal1->n28 << 11;
        pLocal1->n08 = pLocal1->n2C << 11;
        pLocal1->n0C = pLocal1->n30 << 11;
        pLocal1->n00 |= 1;
    }
    if (!(pLocal1->n00 & 0x10))
    {
        pLocal1->n34 = pLocal1->n04 >> 11;
        pLocal1->n38 = pLocal1->n08 >> 11;
        sub_00000001409D15D0(&pLocal1->n34, &pLocal1->n38);
        pLocal1->n3C = -(pLocal1->n0C >> 11);
    }
}
