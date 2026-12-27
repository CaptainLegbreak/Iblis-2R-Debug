// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2DynamicPathStrc;
struct D2GameStrc;
struct ROOM;
struct Record_1400C5F30;
struct Room;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;                 // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0x5C];
    int an5C[1];                            // 0x5C
};

int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int MISSILE_GetFramesLeft(UNIT*);   // 0x0000000140AF0670
int sub_0000000140AF1860(void*);   // 0x0000000140AF1860
int sub_0000000140C30D70(D2GameStrc*, UNIT*);   // 0x0000000140C30D70
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
void SUNIT_ValidateTargetUnit(void*, void*);   // 0x0000000140C9B0C0
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_GetTargetUnit(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140C9D9E0(void*, void*, void*);   // 0x0000000140C9D9E0

// 0x0000000140C343E0
int sub_0000000140C343E0(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x62C);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30* pLocal3 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return 2;
    UNIT* pLocal4 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal4 || UnitIsDead(pLocal4) || DungeonTestRoomTown((Room*)UnitGetRoom(pArg2)))
        return 2;
    if (sub_0000000140AF1860(pArg2) & 1)
    {
        SUNIT_ValidateTargetUnit(pArg1, pArg2);
        D2DynamicPathStrc* pLocal5 = sub_00000001409F41F0(pArg2);
        UNIT* pLocal6 = SUNIT_GetTargetUnit(pArg1, pArg2);
        if (pLocal6 && (UnitIsDead(pLocal6) || !sub_0000000140C9D9E0(pArg1, pLocal4, pLocal6)))
            pLocal6 = nullptr;
        int nLocal7 = pLocal3->an5C[0];
        if (nLocal7 <= 0)
            nLocal7 = 5;
        if (pLocal6 && !(MISSILE_GetFramesLeft(pArg2) % nLocal7))
        {
            int nLocal8 = sub_00000001409A26A0(pArg2, pLocal6);
            if (nLocal8 > 3 && nLocal8 < 25)
                PATH_CalculatePath(pLocal5, pArg2, 0, 1);
        }
    }
    return sub_0000000140C30D70(pArg1, pArg2);
}
