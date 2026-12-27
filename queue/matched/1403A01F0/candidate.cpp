// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2DynamicPathStrc;
struct UNIT;

UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
// iblis: differs the types here are placeholders, and the code is the same
void PATH_SetDirectionToPoint(void*, int, int, int);   // 0x00000001409EAAD0
// iblis: differs the types here are placeholders, and the code is the same
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001403A01F0
void CUNIT_SetPathTargetToTargetUnit(void* pArg1, int nArg2)
{
    void* pLocal1 = UnitGetEnemy((UNIT*)pArg1);
    if (!pLocal1)
    {
        return;
    }
    if (pLocal1 == pArg1)
    {
        return;
    }
    void* pLocal2 = sub_00000001409F41F0((UNIT*)pArg1);
    pLocal2 || (_wassert(L"hPath != nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xA95), 0);
    int nLocal3 = UnitGetGameY((UNIT*)pLocal1);
    int nLocal4 = UnitGetGameX((UNIT*)pLocal1);
    PATH_SetDirectionToPoint(pLocal2, nLocal4, nLocal3, nArg2);
}
