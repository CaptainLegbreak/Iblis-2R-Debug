// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

struct D2GameStrc;
struct Record_1400C5F30;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
    char _unk0x107[0x69];
    int nFrame;                        // 0x170
    char _unk0x174[0x1A91C];
    unsigned char n1AA90;                   // 0x1AA90
};
struct Record_1400C5F30
{
    char _unk0x00[0x1B0];
    unsigned char n1B0;                     // 0x1B0
    unsigned char n1B1;                     // 0x1B1
};

void sub_00000001409A20F0(void*, int, int, int, int, int, int, int, int);   // 0x00000001409A20F0
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C46240
void sub_0000000140C46240(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1F1A);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30* ptStats = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal2, nLocal1));
#line 7963 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp"
    D2_ASSERT(ptStats);
    if (!ptStats->n1B0 || !pArg3)
        return;
    UNIT* pLocal3 = SUNIT_GetOwner(pArg1, pArg2);
    int nLocal4 = sub_0000000140AF0260(pArg2);
    int nLocal5;
    if (pLocal3)
        nLocal5 = UnitGetIdEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1F27);
    else
        nLocal5 = -1;
    int nLocal6;
    if (pLocal3)
        nLocal6 = UnitGetType(pLocal3);
    else
        nLocal6 = 6;
    int nLocal7 = ptStats->n1B1;
    int nLocal8 = pArg1->nFrame;
    int nLocal9 = UnitGetType(pArg3);
    int nLocal10 = UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1F25);
    int nLocal11 = GetUnitCastId(pArg2);
    sub_00000001409A20F0(&pArg1->n1AA90, nLocal11, nLocal10, nLocal9, nLocal8, nLocal7, nLocal6, nLocal5, nLocal4);
}
