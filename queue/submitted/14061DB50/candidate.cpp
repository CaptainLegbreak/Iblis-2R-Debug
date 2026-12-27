// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2SeedStrc;
struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x1A9];
    unsigned char n1A9;                     // 0x1A9
    unsigned char n1AA;                     // 0x1AA
};

int sub_0000000140491100(void*, int);   // 0x0000000140491100
void sub_0000000140619750(UNIT*);   // 0x0000000140619750
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int UNITS_GetCurrentSequenceFrame(UNIT const*);   // 0x00000001409F55C0
void sub_00000001409F5610(void*, int);   // 0x00000001409F5610
// iblis: differs the types here are placeholders, and the code is the same
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014061DB50
void sub_000000014061DB50(UNIT* pArg1, float fArg2)
{
    int nLocal1 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 292);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal3 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    int nLocal4 = UNITS_GetCurrentSequenceFrame((UNIT const*)pArg1);
    if (nLocal4 == pLocal3->n1A9 - 1)
    {
        int nLocal5 = pLocal3->n1AA - pLocal3->n1A9;
        D2SeedStrc* pLocal6 = UNITS_GetSeed(pArg1);
        nLocal4 += sub_0000000140491100(pLocal6, nLocal5);
        sub_00000001409F5610(pArg1, nLocal4);
    }
    else if (MISSILE_GetFramesLeft(pArg1) == pLocal3->n1A9)
    {
        nLocal4 = pLocal3->n1A9 - 3;
        (void)(nLocal4 >= 0 || (_wassert((wchar_t const*)L"nFrame >= 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 309), 0));
        nLocal4 = nLocal4 < 0 ? 0 : nLocal4;
        sub_00000001409F5610(pArg1, nLocal4);
    }
    else if (MISSILE_GetFramesLeft(pArg1) < pLocal3->n1A9)
    {
        nLocal4 -= 2;
        nLocal4 = nLocal4 < 0 ? 0 : nLocal4;
        sub_00000001409F5610(pArg1, nLocal4);
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}
