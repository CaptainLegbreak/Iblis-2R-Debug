// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2AiControlStrc;
struct D2DynamicPathStrc;
struct D2GameStrc;
struct D2MonsterModeEvent;
struct Game;
struct Object_140C9ED20;
struct Object_140E6C120;
struct ROOM;
struct UNIT;
struct Unit;
struct Object_140E6C120
{
    char _unk0x00[0x10B];
    unsigned char n10B;                     // 0x10B
};
struct D2MonsterModeEvent
{
    void* _unk0x00[2];
    void* pOwner;                           // 0x10
    int nX;                                 // 0x18
    int nY;                                 // 0x1C
    void* _unk0x20[3];
};
struct Object_140C9ED20
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
};

void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int sub_00000001409D7C20(void*, int);   // 0x00000001409D7C20
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_00000001409E82A0(void*);   // 0x00000001409E82A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E9DD0(D2DynamicPathStrc*, bool);   // 0x00000001409E9DD0
int sub_00000001409E9F90(UNIT*);   // 0x00000001409E9F90
void sub_00000001409F3A00(void*, int, int);   // 0x00000001409F3A00
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_00000001409F4550(void*, int);   // 0x00000001409F4550
void sub_00000001409F45B0(void*, int);   // 0x00000001409F45B0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0
int UnitGetTargetListNo(UNIT*);   // 0x00000001409F5FB0
void sub_00000001409F6540(void*, void*, int);   // 0x00000001409F6540
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void COLLISION_ResetMaskWithPattern(ROOM*, int, int, int, int);   // 0x0000000140A36170
// iblis: differs the types here are placeholders, and the code is the same
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
int GameGetNextCastId(void*);   // 0x0000000140B99640
// iblis: differs the class name of a placeholder constructor is not the function's name
void MONSTERMODE_GetModeChangeInfo(UNIT*, int, D2MonsterModeEvent*);   // 0x0000000140C16DB0
// iblis: differs the types here are placeholders, and the code is the same
void D2GAME_ModeChange(D2GameStrc*, D2MonsterModeEvent*, int);   // 0x0000000140C16F40
// iblis: differs the types here are placeholders, and the code is the same
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
// iblis: differs this caller does not show the class behind the pointer
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void sub_0000000140C9E540(void*, unsigned char, int);   // 0x0000000140C9E540
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CA9D20(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CA9D20
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC00A0(void*, void*, void*, int);   // 0x0000000140CC00A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC45A0(void*, UNIT*, int, int, int, int);   // 0x0000000140CC45A0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140E03D20(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140E03D20
void sub_0000000140E7F4E0(D2GameStrc*, UNIT*, int, int);   // 0x0000000140E7F4E0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140E8ED50(UNIT*, UNIT*);   // 0x0000000140E8ED50

// 0x0000000140E6C120
int sub_0000000140E6C120(Object_140C9ED20* pArg1, int nArg2, UNIT* pArg3, void* pArg4, void* pArg5, int nArg6, int nArg7)
{
    if (!pArg3 || UnitGetType(pArg3) != 1)
        return 0;
    UNIT* pLocal1 = (UNIT*)SUNIT_GetServerUnit(pArg1, 0, nArg7);
    if (!pLocal1)
        return 0;
    if (!sub_00000001409D7C20(pArg3, 0))
        return 0;
    int nLocal2 = nArg6;
    if (nLocal2 < 0 || nLocal2 >= DataTablesGetMonsterCount(pArg1->n106))
        return 0;
    int nLocal3 = UnitGetGameX(pArg3);
    int nLocal4 = UnitGetGameY(pArg3);
    ROOM* pLocal5 = UnitGetRoom(pArg3);
    pLocal5 = COLLISION_GetRoomBySubTileCoordinates(pLocal5, nLocal3, nLocal4);
    if (!pLocal5)
        return 0;
    Object_140E6C120* pLocal6 = (Object_140E6C120*)((void*)sub_00000001403A83B0(pArg1->n106, nLocal2));
    if (!pLocal6)
        return 0;
    int nLocal7 = sub_00000001409E9F90(pArg3);
    int nLocal8 = UnitGetGameY(pArg3);
    int nLocal9 = UnitGetGameX(pArg3);
    ROOM* pLocal10 = UnitGetRoom(pArg3);
    COLLISION_ResetMaskWithPattern(pLocal10, nLocal9, nLocal8, nLocal7, 0x8000);
    UNIT* pLocal11 = (UNIT*)sub_0000000140CA3EF0(pArg1, pLocal5, nLocal3, nLocal4, nLocal2, 1, -1, 74);
    if (!pLocal11)
        return 0;
    UNITS_SetUnitFlag04(pLocal11, 1);
    sub_00000001409F47E0(pLocal11, 1);
    sub_00000001409F4720(pLocal11, 1);
    sub_00000001409F45B0(pLocal11, 1);
    sub_00000001409F4550(pLocal11, 1);
    sub_0000000140CC00A0(pArg1, pLocal11, CMNACCESS_GetMonsterUnk30(pLocal11), 0);
    sub_0000000140E03D20((D2GameStrc*)pArg1, pLocal11, 0);
    int nLocal12 = UnitGetType(pLocal1);
    int nLocal13 = UnitGetIdEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 0x8E2);
    sub_0000000140CC45A0(pArg1, pLocal11, nLocal13, nLocal12, 0, 0);
    sub_0000000140E8ED50(pLocal11, pLocal1);
    EVENT_DeleteEvent((D2GameStrc*)pArg1, pLocal11, 2, 0);
    EVENT_SetEvent((Game*)pArg1, (Unit*)pLocal11, 2, pArg1->n170 + 25, 0, 0, 0);
    sub_0000000140C9E540(pLocal11, 2, 0);
    sub_00000001409F3A00(pLocal11, 0x80000000, 1);
    SKILLS_GetPassiveState(pLocal11, 96, 1);
    sub_0000000140CA9D20((D2GameStrc*)pArg1, pLocal11, 21, 0);
    EVENT_SetEvent((Game*)pArg1, (Unit*)pLocal11, 7, pArg1->n170 + 0x5DC, 21, 0, 0);
    sub_0000000140E7F4E0((D2GameStrc*)pArg1, pLocal11, 0, UnitGetTargetListNo(pLocal1));
    sub_00000001409E82A0(pLocal11);
    if (pLocal6->n10B == 14)
    {
        D2MonsterModeEvent tLocal14;
        MONSTERMODE_GetModeChangeInfo(pLocal11, 14, &tLocal14);
        int nLocal15 = GameGetNextCastId(pArg1);
        void* pLocal16 = sub_00000001409D4A50(pLocal11, 158, -1);
        sub_00000001409F6540(pLocal11, pLocal16, nLocal15);
        sub_00000001409E9DD0(sub_00000001409F41F0(pLocal11), true);
        tLocal14.pOwner = nullptr;
        tLocal14.nX = nLocal3;
        tLocal14.nY = nLocal4;
        D2GAME_ModeChange((D2GameStrc*)pArg1, &tLocal14, 0);
    }
    SKILLS_GetPassiveState(pLocal11, 118, 1);
    SKILLS_GetPassiveState(pArg3, 173, 1);
    return 1;
}
