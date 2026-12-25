// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct Object_140B80B70;
struct Object_140B80BB0;
struct Object_140B80BB0_1;
struct Object_140B80BB0_2;
struct Object_140B80BB0_3;
struct Object_140B80BB0_4;
struct Object_140B80BB0_5;
struct Object_140B80BB0_6;
struct Object_140B80BB0_7;
struct Object_140B80BB0
{
    char _unk0x00[0x10];
    Object_140B80BB0_1* p10;            // 0x10
};
struct Object_140B80BB0_1
{
    char _unk0x00[0x10];
    Object_140B80BB0_2* p10;            // 0x10
};
struct Object_140B80BB0_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140B80BB0_3
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_140B80BB0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B80BB0_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_140B80BB0_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140B80BB0_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};

void* sub_0000000140B80520(unsigned char);   // 0x0000000140B80520
void sub_0000000140B80B70(Object_140B80B70*, int);   // 0x0000000140B80B70

// 0x0000000140B80BB0
void sub_0000000140B80BB0(Object_140B80BB0* pArg1, void* pArg2, unsigned char nArg3, Object_140B80BB0_3* pArg4)
{
    unsigned char nLocal1 = 0;
    int nLocal2 = 0;
    void* pLocal3 = pArg1;
    void* pLocal4 = pArg1->p10;
    void* pLocal5 = pArg1->p10->p10;
    void* pLocal6 = pArg1->p10->p10->p10;
    Object_140B80BB0_7* pLocal7 = 0;
    Object_140B80BB0_5* pLocal8 = 0;
    Object_140B80BB0_6* pLocal9 = 0;
    int nLocal10 = 0;
    int nLocal11 = 0;
    int nLocal12 = 0;
    int nLocal13 = 0;
    Object_140B80BB0_4* pLocal14 = 0;
    while (pArg4)
    {
        if (!pArg4->p18)
        {
            pLocal14 = (Object_140B80BB0_4*)pArg2;
        }
        else
        {
            pLocal14 = (Object_140B80BB0_4*)pArg4->p18;
        }
        switch (pArg4->n08)
        {
        case 0:
        {
            nLocal1 = 1;
            nLocal2 = -1;
            pLocal8 = (Object_140B80BB0_5*)pLocal3;
            pLocal9 = (Object_140B80BB0_6*)pLocal4;
            nLocal10 = pLocal14->n04 + pLocal14->n0C;
            nLocal11 = pLocal14->n04;
            break;
        }
        case 1:
        {
            nLocal1 = 0;
            nLocal2 = 1;
            pLocal8 = (Object_140B80BB0_5*)pLocal4;
            pLocal9 = (Object_140B80BB0_6*)pLocal5;
            nLocal10 = pLocal14->n00;
            nLocal11 = pLocal14->n00 + pLocal14->n08;
            break;
        }
        case 2:
        {
            nLocal1 = 1;
            nLocal2 = 1;
            pLocal8 = (Object_140B80BB0_5*)pLocal5;
            pLocal9 = (Object_140B80BB0_6*)pLocal6;
            nLocal10 = pLocal14->n04;
            nLocal11 = pLocal14->n04 + pLocal14->n0C;
            break;
        }
        case 3:
        {
            nLocal1 = 0;
            nLocal2 = -1;
            pLocal8 = (Object_140B80BB0_5*)pLocal6;
            pLocal9 = (Object_140B80BB0_6*)pLocal3;
            nLocal10 = pLocal14->n00 + pLocal14->n08;
            nLocal11 = pLocal14->n00;
            break;
        }
        default:
#line 116 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgVer.cpp"
            BC_VERIFY_TEXT(false, "0");
        }
        if (nLocal1)
        {
            nLocal12 = pLocal8->n04;
            nLocal13 = pLocal9->n04;
        }
        else
        {
            nLocal12 = pLocal8->n00;
            nLocal13 = pLocal9->n00;
        }
        if (nLocal10 * nLocal2 <= nLocal12 * nLocal2)
        {
            if (nLocal11 * nLocal2 < nLocal12 * nLocal2)
            {
                goto L_B80FCE;
            }
        }
        else
        {
            if (nLocal10 * nLocal2 > nLocal13 * nLocal2)
            {
                goto L_B80FCE;
            }
            pLocal7 = (Object_140B80BB0_7*)sub_0000000140B80520(nArg3);
            if (nLocal1)
            {
                pLocal7->n00 = pLocal8->n00;
                pLocal7->n04 = nLocal10;
            }
            else
            {
                pLocal7->n04 = pLocal8->n04;
                pLocal7->n00 = nLocal10;
            }
            pLocal7->p10 = pLocal8->p10;
            pLocal8->p10 = pLocal7;
            pLocal8 = (Object_140B80BB0_5*)pLocal7;
        }
        sub_0000000140B80B70((Object_140B80B70*)pLocal8, pArg4->n0C);
        if (nLocal11 * nLocal2 < nLocal13 * nLocal2)
        {
            pLocal7 = (Object_140B80BB0_7*)sub_0000000140B80520(nArg3);
            if (nLocal1)
            {
                pLocal7->n00 = pLocal8->n00;
                pLocal7->n04 = nLocal11;
            }
            else
            {
                pLocal7->n04 = pLocal8->n04;
                pLocal7->n00 = nLocal11;
            }
            pLocal7->p10 = pLocal8->p10;
            pLocal8->p10 = pLocal7;
        }
L_B80FCE:;
        pArg4 = (Object_140B80BB0_3*)pArg4->p20;
    }
}
