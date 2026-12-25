// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Record_1400C5F30;
struct UNIT;
struct Object_140AF35C0;
struct Object_140AF35C0
{
    char _unk0x00[0xD8];
    int nD8;                            // 0xD8
    char _unk0xDC[0x4];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x27];
    int n108;                           // 0x108
    char _unk0x10C[0xAC];
    unsigned char n1B8;                 // 0x1B8
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
int sub_00000001409DF880(int, int*);   // 0x00000001409DF880
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140AE7410(unsigned char, void*, void*, int, int, int);   // 0x0000000140AE7410
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030

// 0x0000000140AF35C0
int MISSILE_GetMinDamage(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
#line 3094 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT_TEXT((!pArg2 || UnitGetType((UNIT*)pArg2) == 3), "!hMissile || UnitGetType(hMissile) == UNIT_MISSILE");
    if (pArg2 && UnitGetType((UNIT*)pArg2) != 3)
    {
        return 0;
    }
    if (nArg4 < 0 && pArg2)
    {
        nArg4 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xC1D);
    }
    if (nArg5 <= 0 && pArg2)
    {
        nArg5 = sub_0000000140AF0030((UNIT*)pArg2);
    }
    Object_140AF35C0* pLocal1 = (Object_140AF35C0*)sub_00000001403A81B0(nArg1, nArg4);
    if (!pLocal1)
    {
        return 0;
    }
    int nLocal2 = sub_00000001409DF880(nArg5, (int*)(&pLocal1->nE0)) + pLocal1->nD8;
    if (pLocal1->n108 != -1)
    {
        int nLocal3 = sub_0000000140AE7410(nArg1, pArg2, pArg3, pLocal1->n108, nArg4, nArg5);
        if (nLocal3)
        {
            nLocal2 += (int)(long long)sub_000000014040F460(nLocal2, nLocal3, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xC2F);
        }
    }
    return nLocal2 << pLocal1->n1B8;
}
