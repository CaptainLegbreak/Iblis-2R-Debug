// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2DynamicPathStrc;
struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x15D];
    unsigned char n15D;                     // 0x15D
};

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001404AA3B0(void*, void*);   // 0x00000001404AA3B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140619750(void*);   // 0x0000000140619750
// iblis: differs the types here are placeholders, and the code is the same
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
void PATH_SetPathTarget(void*, void*);   // 0x00000001409E9160
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60
int sub_0000000140AF1860(void*);   // 0x0000000140AF1860

// 0x0000000140631650
void sub_0000000140631650(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1DA9)));
    if (!pLocal2)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    if (pArg1 && sub_0000000140AF1860(pArg1) & 4)
    {
        D2DynamicPathStrc* pLocal3 = sub_00000001409F41F0(pArg1);
        if (pLocal3)
        {
            void* pLocal4 = sub_000000014039A770(pArg1);
            if (pLocal4)
            {
                int nLocal5 = pLocal2 ? pLocal2->n15D : 1;
                int nLocal6 = 1;
                int nLocal7 = *(int*)sub_00000001404AA3B0(&nLocal6, &nLocal5);
                if (!(sub_0000000140AF0A60(pArg1) % nLocal7))
                {
                    PATH_SetPathTarget(pLocal3, pLocal4);
                    PATH_CalculatePath(pLocal3, pArg1, 0, 1);
                }
            }
        }
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}
