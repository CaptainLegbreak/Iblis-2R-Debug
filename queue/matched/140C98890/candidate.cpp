// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2DrlgActStrc;
struct D2GameStrc;
struct Game;
struct Object_1409F84E0;
struct Object_140C98890;
struct ROOM;
struct UNIT;
struct Unit;
struct Object_140C98890
{
    char _unk0x00[0xE0];
    unsigned char anE0[1];                  // 0xE0
};
struct Game
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                     // 0x190
};
struct UNIT
{
    int dwUnitType;                         // 0x00
    int dwClassId;                          // 0x04
    char _unk0x08[0x4];
    unsigned int dwAnimMode;                // 0x0C
};

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
bool DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
void sub_00000001409E7210(void*, unsigned int, unsigned int, void*, int);   // 0x00000001409E7210
void UNITS_SetDrlgAct(UNIT*, unsigned char, D2DrlgActStrc*);   // 0x00000001409F3FF0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_00000001409F84E0(Object_1409F84E0*, void*, int, int);   // 0x00000001409F84E0
void UNITS_BlockCollisionPath(UNIT*, ROOM*, int, int);   // 0x00000001409F85B0
void sub_00000001409F87A0(UNIT*, int);   // 0x00000001409F87A0
int sub_0000000140A81540(void*, void*);   // 0x0000000140A81540
int sub_0000000140A81570(UNIT*, ROOM*, int);   // 0x0000000140A81570
void sub_0000000140A81DE0(UNIT*);   // 0x0000000140A81DE0
void* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
void* sub_0000000140BA3D00(void*, void*);   // 0x0000000140BA3D00
void sub_0000000140BE17A0(Game*, Unit*, int, int);   // 0x0000000140BE17A0
void sub_0000000140C99E80(void*, void*);   // 0x0000000140C99E80
void sub_0000000140C9EE00(void*, void*);   // 0x0000000140C9EE00
int sub_0000000140C9F070(void*, void*);   // 0x0000000140C9F070
int sub_0000000140E03040(void*, void*, int, int, int);   // 0x0000000140E03040
void sub_0000000140E03D20(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140E03D20

// 0x0000000140C98890
void sub_0000000140C98890(UNIT* pArg1, int nArg2, int nArg3, Game* ptGame, ROOM* hRoom, int nArg6)
{
#line 947 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptGame);
    UNIT* ptUnit = pArg1;
#line 951 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptUnit);
    int nLocal1 = DUNGEON_GetLevelIdFromRoom(hRoom);
    unsigned char nLocal2 = ptGame->n106;
    bool bLocal3 = DrlgGetActNum(nLocal2, nLocal1);
    void* pLocal4 = &ptGame->n190;
    UNITS_SetDrlgAct(pArg1, bLocal3, *(D2DrlgActStrc**)sub_0000000140BA3D00(pLocal4, (void*)(unsigned long long)bLocal3));
    Object_140C98890* pLocal5;
    switch (ptUnit->dwUnitType)
    {
    case 0:
        sub_00000001409E7210(hRoom, nArg2, nArg3, pArg1, 0);
        sub_0000000140BE17A0(ptGame, (Unit*)ptUnit, nArg2, nArg3);
        break;
    case 1:
        sub_00000001409E7210(hRoom, nArg2, nArg3, pArg1, 0);
        sub_0000000140E03040(ptGame, ptUnit, nArg2, nArg3, nArg6);
        if (sub_0000000140C9F070(ptGame, ptUnit))
            sub_0000000140E03D20((D2GameStrc*)ptGame, pArg1, 0);
        else
            sub_0000000140C99E80(ptGame, ptUnit);
        break;
    case 2:
        pLocal5 = (Object_140C98890*)sub_0000000140A82780(ptGame->n106, ptUnit->dwClassId);
        sub_00000001409F84E0((Object_1409F84E0*)pArg1, hRoom, nArg2, nArg3);
        if (pLocal5->anE0[(unsigned long long)ptUnit->dwAnimMode])
            UNITS_BlockCollisionPath(pArg1, hRoom, nArg2, nArg3);
#line 984 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
        D2_ASSERT(hRoom);
        sub_0000000140A81540(pArg1, hRoom);
        break;
    case 4:
        switch ((int)ptUnit->dwAnimMode)
        {
        case 3:
            sub_00000001409F84E0((Object_1409F84E0*)pArg1, hRoom, nArg2, nArg3);
            UNITS_BlockCollisionPath(pArg1, hRoom, nArg2, nArg3);
            if (hRoom)
                sub_0000000140A81570(pArg1, hRoom, 0);
        }
        break;
    case 3:
        sub_00000001409E7210(hRoom, nArg2, nArg3, pArg1, 0);
        break;
    case 5:
        sub_00000001409F84E0((Object_1409F84E0*)pArg1, hRoom, nArg2, nArg3);
        UNITS_BlockCollisionPath(pArg1, hRoom, nArg2, nArg3);
#line 1018 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
        D2_ASSERT(hRoom);
        sub_0000000140A81540(pArg1, hRoom);
        break;
    default:
#line 1023 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
        D2_ASSERT(0);
    }
    sub_0000000140C9EE00(ptGame, ptUnit);
    if (UnitGetRoom(pArg1))
        sub_0000000140A81DE0(pArg1);
    if (nArg6 == 0)
        sub_00000001409F87A0(pArg1, 1);
}
