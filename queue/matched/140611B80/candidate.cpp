// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2DynamicPathStrc;
struct Object_140615BD0;
struct Object_1409E98A0;
struct UNIT;
struct Object_140611B80;
struct Object_140611B80
{
    int n00;                            // 0x00
};

float sub_0000000140369130();   // 0x0000000140369130
void sub_000000014049B770(void*, unsigned char);   // 0x000000014049B770
void* sub_0000000140615010(UNIT*);   // 0x0000000140615010
void sub_0000000140615550(UNIT*);   // 0x0000000140615550
void sub_0000000140615BD0(UNIT*, Object_140615BD0*);   // 0x0000000140615BD0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E98A0(Object_1409E98A0*, float);   // 0x00000001409E98A0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0

// 0x0000000140611B80
void sub_0000000140611B80(void* pArg1)
{
    if (!pArg1 || UnitGetType((UNIT*)pArg1) != 1)
    {
        return;
    }
    if (StatsGetState_1409D1C80((UNIT*)pArg1, 1) && !UnitIsDead((UNIT*)pArg1))
    {
        return;
    }
    int nLocal1 = UnitGetMode((UNIT const*)pArg1);
    if (nLocal1 >= 16)
    {
        return;
    }
    Object_140611B80* pLocal2 = (Object_140611B80*)sub_0000000140615010((UNIT*)pArg1);
    if (!pLocal2)
    {
        return;
    }
    sub_0000000140615550((UNIT*)pArg1);
    switch (pLocal2->n00)
    {
    case 1:
        sub_000000014049B770(pArg1, 1);
    default:
    {
        unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
        void* pLocal4 = ((void*)DATATBLS_GetMonStatsTxtRecord(nLocal3, (short)UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x671)));
        if (!pLocal4)
        {
            break;
        }
        sub_0000000140615BD0((UNIT*)pArg1, (Object_140615BD0*)pLocal2);
        void* pLocal5 = sub_00000001409F41F0((UNIT*)pArg1);
        if (pLocal5)
        {
            sub_00000001409E98A0((Object_1409E98A0*)pLocal5, sub_0000000140369130());
        }
    }
    }
}
