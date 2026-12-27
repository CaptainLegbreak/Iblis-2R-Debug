// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2GameStrc;
struct D2SeedStrc;
struct ROOM;
struct Record_1400C5F30;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0x1A9];
    unsigned char n1A9;                     // 0x1A9
    unsigned char n1AA;                     // 0x1AA
};

int sub_0000000140491100(void*, int);   // 0x0000000140491100
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int UNITS_GetCurrentSequenceFrame(UNIT const*);   // 0x00000001409F55C0
void sub_00000001409F5610(void*, int);   // 0x00000001409F5610
// iblis: differs the types here are placeholders, and the code is the same
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140A36360(void*, int, int, int, int);   // 0x0000000140A36360
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
int sub_0000000140C30D70(D2GameStrc*, UNIT*);   // 0x0000000140C30D70
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C33F70
int sub_0000000140C33F70(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x5CF);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30* pLocal3 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return sub_0000000140C30D70(pArg1, pArg2);
    int nLocal4 = UNITS_GetCurrentSequenceFrame((UNIT const*)pArg2);
    int nLocal5 = GetCachedSizeX(pArg2);
    int nLocal6 = UnitGetGameY(pArg2);
    int nLocal7 = UnitGetGameX(pArg2);
    ROOM* pLocal8 = UnitGetRoom(pArg2);
    sub_0000000140A36360(pLocal8, nLocal7, nLocal6, nLocal5, 64);
    if (nLocal4 == pLocal3->n1A9 - 1)
    {
        int nLocal9 = pLocal3->n1AA - pLocal3->n1A9;
        D2SeedStrc* pLocal10 = UNITS_GetSeed(pArg2);
        nLocal4 += sub_0000000140491100(pLocal10, nLocal9);
        sub_00000001409F5610(pArg2, nLocal4);
    }
    else if (MISSILE_GetFramesLeft(pArg2) == pLocal3->n1A9)
    {
        nLocal4 = pLocal3->n1A9 - 3;
        sub_00000001409F5610(pArg2, nLocal4);
    }
    else if (MISSILE_GetFramesLeft(pArg2) < pLocal3->n1A9)
    {
        nLocal4 -= 2;
        if (nLocal4 < 0)
            nLocal4 = 0;
        sub_00000001409F5610(pArg2, nLocal4);
    }
    return sub_0000000140C30D70(pArg1, pArg2);
}
