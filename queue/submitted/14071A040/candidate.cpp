// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x1A9];
    unsigned char n1A9;                     // 0x1A9
};

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140619750(void*);   // 0x0000000140619750
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF0560(void*, int);   // 0x0000000140AF0560
// iblis: differs this caller does not show the class behind the pointer
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
int sub_0000000140AF1D60(void*);   // 0x0000000140AF1D60
void sub_0000000140AF1DA0(void*, int);   // 0x0000000140AF1DA0

// 0x000000014071A040
void sub_000000014071A040(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    if (sub_000000014039A770(pArg1) == pArg2 && sub_0000000140AF0260(pArg1) == 51)
    {
        int nLocal2 = sub_0000000140AF1D60(pArg1);
        --nLocal2;
        if (nLocal2 <= 0)
        {
            int nLocal3 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsSor.cpp", 342);
            if (nLocal3 == 68)
                sub_0000000140619750(pArg1);
            else
            {
                Record_1400C5F30* pLocal4 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal1, nLocal3));
                if (MISSILE_GetFramesLeft(pArg1) > pLocal4->n1A9)
                    sub_0000000140AF0560(pArg1, pLocal4->n1A9);
            }
            return;
        }
        sub_0000000140AF1DA0(pArg1, nLocal2);
    }
}
