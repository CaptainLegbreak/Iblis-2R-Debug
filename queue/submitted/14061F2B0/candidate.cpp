// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x7C];
    int an7C[1];                            // 0x7C
};

void sub_000000014048E7B0(int, int, int, int);   // 0x000000014048E7B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140619750(void*);   // 0x0000000140619750
// iblis: differs this caller does not show the class behind the pointer
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60

// 0x000000014061F2B0
void sub_000000014061F2B0(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 821)));
    if (!pLocal2)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    if (pLocal2->an7C[0] <= 0 || pLocal2->an7C[1] <= 0)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    if (!sub_0000000140AF0A60(pArg1))
    {
        int nLocal3 = pLocal2->an7C[1];
        int nLocal4 = nLocal3 / 3;
        int nLocal5 = nLocal4;
        int nLocal6 = nLocal3 - nLocal4 - nLocal5;
        int nLocal7 = nLocal4 * 25 * 1000 / 25;
        int nLocal8 = nLocal6 * 25 * 1000 / 25;
        int nLocal9 = nLocal5 * 25 * 1000 / 25;
        sub_000000014048E7B0(pLocal2->an7C[0], nLocal7, nLocal8, nLocal9);
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}
