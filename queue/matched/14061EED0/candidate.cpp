// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2SeedStrc;
struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x40];
    short an40[1];                          // 0x40
    char _unk0x42[0x3A];
    int an7C[1];                            // 0x7C
};

void sub_0000000140619750(UNIT*);   // 0x0000000140619750
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
void* sub_000000014061EB60(void*, int, int, int);   // 0x000000014061EB60
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014061ED90(void*);   // 0x000000014061ED90
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014063A140(void*, int, int);   // 0x000000014063A140
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910

// 0x000000014061EED0
void sub_000000014061EED0(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 716)));
    if (!pLocal2 || pLocal2->an40[0] < 0)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    int nLocal3 = pLocal2->an40[0];
    if (pLocal2->an40[1] > nLocal3)
    {
        int nLocal4 = pLocal2->an40[1];
        int nLocal5 = pLocal2->an40[0];
        D2SeedStrc* pLocal6 = UNITS_GetSeed(pArg1);
        nLocal3 = sub_000000014063A140(pLocal6, nLocal5, nLocal4);
    }
    int nLocal7 = sub_0000000140AF0030(pArg1);
    int nLocal8 = pLocal2->an7C[2] < 1 ? 1 : pLocal2->an7C[2];
    int nLocal9 = pLocal2->an7C[0] + (nLocal7 / nLocal8 < 2 ? 2 : nLocal7 / nLocal8);
    int nLocal10 = pLocal2->an7C[1] - nLocal7 / nLocal8 < 3 ? 3 : pLocal2->an7C[1] - nLocal7 / nLocal8;
    void* pLocal11 = sub_000000014061EB60(pArg1, nLocal9, nLocal10, nLocal3);
    if (pLocal11)
        sub_000000014061ED90(pLocal11);
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}
