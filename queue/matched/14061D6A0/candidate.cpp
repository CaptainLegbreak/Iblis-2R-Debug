// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2DynamicPathStrc;
struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x40];
    short an40[1];                          // 0x40
    char _unk0x42[0x66];
    int anA8[1];                            // 0xA8
};

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
// iblis: differs the class name of a placeholder constructor is not the function's name
void MISSILE_SpawnFollowUp(void*, int, int, int);   // 0x000000014061D520
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_0000000140A65920(void*);   // 0x0000000140A65920
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE7410(unsigned char, void*, void*, int, int, int);   // 0x0000000140AE7410
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030

// 0x000000014061D6A0
void sub_000000014061D6A0(UNIT* pArg1, float fArg2)
{
    if (sub_0000000140A65920(sub_00000001409F41F0(pArg1)))
    {
        unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
        Record_1400C5F30* pLocal2 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 208)));
        if (pLocal2 && pLocal2->an40[0] >= 0)
        {
            int nLocal3 = sub_0000000140AF0030(pArg1);
            int nLocal4 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 211);
            int nLocal5 = pLocal2->anA8[0];
            void* pLocal6 = sub_000000014039A770(pArg1);
            int nLocal7 = sub_0000000140AE7410(nLocal1, pArg1, pLocal6, nLocal5, nLocal4, nLocal3);
            MISSILE_SpawnFollowUp(pArg1, pLocal2->an40[0], 0, nLocal7);
        }
    }
    MISSILE_CltDoCommon(pArg1, fArg2);
}
