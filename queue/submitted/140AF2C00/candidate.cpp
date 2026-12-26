// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Record_1400C5F30;
struct UNIT;
struct Object_140AF2C00;
struct Object_140AF2C00
{
    char _unk0x00[0x5C];
    int a5C[5];
    int a70[3];
    int a7C[5];
    int a90[3];
    int a9C[2];
    int aA4[1];
    int aA8[5];
    unsigned int nBC;                   // 0xBC
    char _unk0xC0[0x108];
    unsigned int n1C8;                  // 0x1C8
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int sub_00000001409D9330(int, int, int);   // 0x00000001409D9330
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140AE7410(unsigned char, void*, void*, unsigned int, int, int);   // 0x0000000140AE7410
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60
int MISSILE_GetMinDamage(unsigned char, void*, void*, int, int);   // 0x0000000140AF35C0
int MISSILE_GetMaxDamage(unsigned char, void*, void*, int, int);   // 0x0000000140AF3770
int MISSILE_GetMinElemDamage(unsigned char, void*, void*, int, int);   // 0x0000000140AF3920
int MISSILE_GetMaxElemDamage(unsigned char, void*, void*, int, int);   // 0x0000000140AF3AD0
int sub_0000000140AF3CD0(unsigned char, void*, void*, int, int);   // 0x0000000140AF3CD0

// 0x0000000140AF2C00
int sub_0000000140AF2C00(unsigned char nArg1, void* pArg2, void* pArg3, unsigned char nArg4, int nArg5, int nArg6)
{
#line 3661 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT_TEXT((!pArg2 || UnitGetType((UNIT*)pArg2) == 3), "!hUnit || UnitGetType(hUnit) == UNIT_MISSILE");
    if (pArg2 && UnitGetType((UNIT*)pArg2) != 3)
    {
        return 0;
    }
    Object_140AF2C00* pLocal1 = (Object_140AF2C00*)sub_00000001403A81B0(nArg1, nArg5);
    if (!pLocal1)
    {
        return 0;
    }
    int nLocal2;
    switch ((int)nArg4)
    {
    case 0:
    {
        nLocal2 = pLocal1->a5C[0];
        break;
    }
    case 1:
    {
        nLocal2 = pLocal1->a5C[1];
        break;
    }
    case 2:
    {
        nLocal2 = pLocal1->a5C[2];
        break;
    }
    case 3:
    {
        nLocal2 = pLocal1->a5C[3];
        break;
    }
    case 4:
    {
        nLocal2 = pLocal1->a5C[4];
        break;
    }
    case 5:
    {
        nLocal2 = pLocal1->a7C[0];
        break;
    }
    case 6:
    {
        nLocal2 = pLocal1->a7C[1];
        break;
    }
    case 7:
    {
        nLocal2 = pLocal1->a7C[2];
        break;
    }
    case 8:
    {
        nLocal2 = pLocal1->a7C[3];
        break;
    }
    case 9:
    {
        nLocal2 = pLocal1->a7C[4];
        break;
    }
    case 10:
    {
        nLocal2 = pLocal1->a70[0];
        break;
    }
    case 11:
    {
        nLocal2 = pLocal1->a70[1];
        break;
    }
    case 12:
    {
        nLocal2 = pLocal1->a70[2];
        break;
    }
    case 13:
    {
        nLocal2 = pLocal1->a90[0];
        break;
    }
    case 14:
    {
        nLocal2 = pLocal1->a90[1];
        break;
    }
    case 15:
    {
        nLocal2 = pLocal1->a90[2];
        break;
    }
    case 16:
    {
        nLocal2 = pLocal1->a9C[0];
        break;
    }
    case 17:
    {
        nLocal2 = pLocal1->a9C[1];
        break;
    }
    case 18:
    {
        nLocal2 = nArg6;
        break;
    }
    case 19:
    {
        nLocal2 = MISSILE_GetMinElemDamage(nArg1, pArg2, pArg3, nArg5, nArg6) >> 8;
        break;
    }
    case 20:
    {
        nLocal2 = MISSILE_GetMaxElemDamage(nArg1, pArg2, pArg3, nArg5, nArg6) >> 8;
        break;
    }
    case 21:
    {
        nLocal2 = sub_0000000140AF3CD0(nArg1, pArg2, pArg3, nArg5, nArg6);
        break;
    }
    case 22:
    {
        nLocal2 = MISSILE_GetMinElemDamage(nArg1, pArg2, pArg3, nArg5, nArg6);
        break;
    }
    case 23:
    {
        nLocal2 = MISSILE_GetMaxElemDamage(nArg1, pArg2, pArg3, nArg5, nArg6);
        break;
    }
    case 24:
    {
        nLocal2 = MISSILE_GetMinDamage(nArg1, pArg2, pArg3, nArg5, nArg6) >> 8;
        break;
    }
    case 25:
    {
        nLocal2 = MISSILE_GetMaxDamage(nArg1, pArg2, pArg3, nArg5, nArg6) >> 8;
        break;
    }
    case 26:
    {
        nLocal2 = MISSILE_GetMinDamage(nArg1, pArg2, pArg3, nArg5, nArg6);
        break;
    }
    case 27:
    {
        nLocal2 = MISSILE_GetMaxDamage(nArg1, pArg2, pArg3, nArg5, nArg6);
        break;
    }
    case 28:
    {
        nLocal2 = sub_0000000140AE7410(nArg1, pArg2, pArg3, pLocal1->nBC, nArg5, nArg6);
        break;
    }
    case 29:
    {
        nLocal2 = pLocal1->a5C[0] + (nArg6 - 1) * pLocal1->a5C[1];
        break;
    }
    case 30:
    {
        nLocal2 = sub_00000001409D9330(nArg6, pLocal1->a5C[0], pLocal1->a5C[1]);
        break;
    }
    case 31:
    {
        nLocal2 = pLocal1->a5C[2] + (nArg6 - 1) * pLocal1->a5C[3];
        break;
    }
    case 32:
    {
        nLocal2 = sub_00000001409D9330(nArg6, pLocal1->a5C[2], pLocal1->a5C[3]);
        break;
    }
    case 33:
    {
        nLocal2 = pLocal1->a7C[0] + (nArg6 - 1) * pLocal1->a7C[1];
        break;
    }
    case 34:
    {
        nLocal2 = sub_00000001409D9330(nArg6, pLocal1->a7C[0], pLocal1->a7C[1]);
        break;
    }
    case 35:
    {
        nLocal2 = pLocal1->a7C[2] + (nArg6 - 1) * pLocal1->a7C[3];
        break;
    }
    case 36:
    {
        nLocal2 = sub_00000001409D9330(nArg6, pLocal1->a7C[2], pLocal1->a7C[3]);
        break;
    }
    case 37:
    {
        nLocal2 = pLocal1->a70[0] + (nArg6 - 1) * pLocal1->a70[1];
        break;
    }
    case 38:
    {
        nLocal2 = sub_00000001409D9330(nArg6, pLocal1->a70[0], pLocal1->a70[1]);
        break;
    }
    case 39:
    {
        nLocal2 = pLocal1->a90[0] + (nArg6 - 1) * pLocal1->a90[1];
        break;
    }
    case 40:
    {
        nLocal2 = sub_00000001409D9330(nArg6, pLocal1->a90[0], pLocal1->a90[1]);
        break;
    }
    case 41:
    {
        nLocal2 = pLocal1->a9C[0] + (nArg6 - 1) * pLocal1->a9C[1];
        break;
    }
    case 42:
    {
        nLocal2 = sub_00000001409D9330(nArg6, pLocal1->a9C[0], pLocal1->a9C[1]);
        break;
    }
    case 43:
    {
        nLocal2 = sub_0000000140AE7410(nArg1, pArg2, pArg3, pLocal1->aA8[0], nArg5, nArg6);
        break;
    }
    case 44:
    {
        nLocal2 = sub_0000000140AE7410(nArg1, pArg2, pArg3, pLocal1->aA4[0], nArg5, nArg6);
        break;
    }
    case 45:
    {
        nLocal2 = sub_0000000140AE7410(nArg1, pArg2, pArg3, pLocal1->n1C8, nArg5, nArg6);
        break;
    }
    case 46:
    {
        nLocal2 = sub_0000000140AF0A60((UNIT*)pArg2);
        break;
    }
    default:
    {
        nLocal2 = 0;
    }
    }
    return nLocal2;
}
