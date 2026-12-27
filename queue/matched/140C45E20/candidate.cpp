// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2DynamicPathStrc;
struct D2GameStrc;
struct Record_1400C5F30;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0x15D];
    unsigned char n15D;                     // 0x15D
};

void* bcMax(void*, void*);   // 0x00000001404AA3B0
// iblis: differs the types here are placeholders, and the code is the same
int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
// iblis: differs the class name of a placeholder constructor is not the function's name
void PATH_SetPathTarget(void*, void*);   // 0x00000001409E9160
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60
int sub_0000000140AF1860(void*);   // 0x0000000140AF1860
int sub_0000000140C30D70(D2GameStrc*, UNIT*);   // 0x0000000140C30D70
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C45E20
int sub_0000000140C45E20(D2GameStrc* pArg1, UNIT* pArg2)
{
    if (pArg2 && sub_0000000140AF1860(pArg2) & 4)
    {
        D2DynamicPathStrc* pLocal1 = sub_00000001409F41F0(pArg2);
        if (pLocal1)
        {
            UNIT* pLocal2 = SUNIT_GetOwner(pArg1, pArg2);
            if (pLocal2)
            {
                int nLocal3 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1DAB);
                unsigned char nLocal4 = pArg1->gameVersion;
                Record_1400C5F30* pLocal5 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal4, nLocal3));
                int nLocal6 = pLocal5 ? pLocal5->n15D : 1;
                int nLocal7 = 1;
                int nLocal8 = *(int*)bcMax(&nLocal7, &nLocal6);
                if (!(sub_0000000140AF0A60(pArg2) % nLocal8))
                {
                    PATH_SetPathTarget(pLocal1, pLocal2);
                    PATH_CalculatePath(pLocal1, pArg2, 0, 1);
                }
            }
        }
    }
    return sub_0000000140C30D70(pArg1, pArg2);
}
