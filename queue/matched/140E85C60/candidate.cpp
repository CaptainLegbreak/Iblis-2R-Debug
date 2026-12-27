// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_PLAYER = 0,
    UNIT_OBJECT = 2,
};
enum class Byte : unsigned char {};
struct D2ClientStrc;
struct D2CoordStrc;
struct D2StatListStrc;
struct D2UnitStrc;
struct Game;
struct Object_140915950;
struct UNIT;
struct Object_1409F7650_1;
struct Object_140C9ED20;
struct D2GameStrc;
struct Object_140E85C60;
struct Object_140E85C60_1;
struct Object_140E85C60_2;
struct D2LevelsTxt;
struct Object_140E85C60_4;
struct ROOM;
struct Room;
struct Unit;
struct Object_140E85C60_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct D2LevelsTxt
{
    char _unk0x00[0xD];
    unsigned char nAct;                 // 0x0D
};
struct Object_140E85C60_2
{
    char _unk0x00[0x1388];
    unsigned char n1388;                    // 0x1388
};
struct Object_140E85C60_1
{
    Object_140C9ED20* p00;                  // 0x00
    UNIT* p08;                              // 0x08
    UNIT* hPlayer;                          // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
};
struct Object_140E85C60
{
    void* _unk0x00[2];
};
struct Object_1409F7650_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140C9ED20
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x69];
    int n170;                               // 0x170
};

int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014090CBB0(ROOM*, int, int);   // 0x000000014090CBB0
// iblis: differs the class name of a placeholder constructor is not the function's name
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
void DUNGEON_ToggleHasPortalFlag(ROOM*, int);   // 0x000000014090DBA0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140915950(Object_140915950*, void*);   // 0x0000000140915950
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_00000001409AF830(unsigned char, int);   // 0x00000001409AF830
// iblis: differs the class name of a placeholder constructor is not the function's name
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
// iblis: differs the class name of a placeholder constructor is not the function's name
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
unsigned char sub_00000001409F4EF0(Unit*);   // 0x00000001409F4EF0
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
unsigned char ObjectGetFlag(UNIT*);   // 0x00000001409FC980
void ObjectSetFlag(UNIT*, unsigned char);   // 0x00000001409FCA10
ROOM* COLLISION_FindFreeSpotWithStep(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A36670
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
int PLAYER_GetUniqueIdFromPlayerData(void*);   // 0x0000000140BE1DE0
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_0000000140BE25F0(void*, void*);   // 0x0000000140BE25F0
int PLRMODE_ChangeModeToCoords(void*, void*, void*, int, int, int, int, int);   // 0x0000000140BE5600
// iblis: differs the class name of a placeholder constructor is not the function's name
void SKILLS_RemoveStateAndRefreshPassives(unsigned char, UNIT*, int, D2StatListStrc*);   // 0x0000000140BF1460
void sub_0000000140C75460(void*, unsigned char, unsigned char, int, unsigned char, unsigned short, unsigned short, unsigned char, unsigned char);   // 0x0000000140C75460
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void sub_0000000140C98F80(D2GameStrc*, D2UnitStrc*);   // 0x0000000140C98F80
// iblis: differs the types here are placeholders, and the code is the same
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
void* sub_0000000140C9B580(Object_140C9ED20*, Unit*);   // 0x0000000140C9B580
int PlayerTrackMovement_ValidateMove(void*, void*, void*, int, int, int, int);   // 0x0000000140C9DF60
// iblis: differs the class name of a placeholder constructor is not the function's name
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
void* PLAYERLIST_GetHostileDelay(void*, void*);   // 0x0000000140D89220
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_0000000140D8FA80(void*);   // 0x0000000140D8FA80
void sub_0000000140D9BB60(void*, int, int, void*);   // 0x0000000140D9BB60
void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
void sub_0000000140E0B940(void*, void*);   // 0x0000000140E0B940
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140E8DBF0(void*, void*);   // 0x0000000140E8DBF0
void* sub_0000000140E8DCA0(void*, void*);   // 0x0000000140E8DCA0
void sub_0000000140E8DD30(void*);   // 0x0000000140E8DD30
void sub_0000000140E8E970(void*);   // 0x0000000140E8E970
unsigned long long sub_0000000143701610();   // 0x0000000143701610
// iblis: differs eight bytes of the result are used here

// 0x0000000140E85C60
int sub_0000000140E85C60(Object_140E85C60_1* pObjectParam)
{
    void* pLocal1;
    Object_140E85C60 tLocal2;
    sub_0000000140E8DCA0(&tLocal2, sub_0000000140E8DBF0(&pLocal1, &pObjectParam));
    if (UnitGetMode((UNIT const*)pObjectParam->p08) != 2)
    {
        int nLocal3 = 0;
        sub_0000000140E8DD30(&tLocal2);
        return nLocal3;
    }
#line 2951 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(UnitGetType(pObjectParam->hPlayer) == UNIT_PLAYER);
    if (sub_0000000140BE25F0(pObjectParam->p00, pObjectParam->hPlayer) && UnitGetIdEx(pObjectParam->hPlayer, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xB8A) != sub_0000000140D8FA80(pObjectParam->p08))
    {
        int nLocal4 = 0;
        sub_0000000140E8DD30(&tLocal2);
        return nLocal4;
    }
    if ((long long)(&((Object_140E85C60_2*)PLAYERLIST_GetHostileDelay(pObjectParam->hPlayer, nullptr))->n1388) > (long long)sub_0000000143701610())
    {
        int nLocal5 = 0;
        sub_0000000140E8DD30(&tLocal2);
        return nLocal5;
    }
    int nLocal6 = sub_0000000140D8FA80(pObjectParam->p08);
    if (nLocal6 != -1 && nLocal6 != UnitGetIdEx(pObjectParam->hPlayer, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xB92))
    {
        if (sub_0000000140C9E490(pObjectParam->hPlayer) == 0xFFFF)
        {
            int nLocal7 = 0;
            sub_0000000140E8DD30(&tLocal2);
            return nLocal7;
        }
        void* pLocal8 = SUNIT_GetServerUnit(pObjectParam->p00, 0, nLocal6);
        if (pLocal8 && sub_0000000140C9E490(pObjectParam->hPlayer) != sub_0000000140C9E490(pLocal8))
        {
            int nLocal9 = 0;
            sub_0000000140E8DD30(&tLocal2);
            return nLocal9;
        }
    }
    UNIT* other = (UNIT*)sub_0000000140C9B580(pObjectParam->p00, (Unit*)pObjectParam->p08);
    if (!other)
    {
        int nLocal10 = 0;
        sub_0000000140E8DD30(&tLocal2);
        return nLocal10;
    }
#line 2974 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(UnitGetType(other) == UNIT_OBJECT);
    D2LevelsTxt* pLocal11 = (D2LevelsTxt*)DATATBLS_GetLevelsTxtRecord(pObjectParam->p00->n106, sub_00000001409F4EF0((Unit*)pObjectParam->p08));
    if (!pLocal11 || Byte(pObjectParam->p00->n106) == Byte(1) && pLocal11->nAct == 4)
    {
        int nLocal12 = 0;
        sub_0000000140E8DD30(&tLocal2);
        return nLocal12;
    }
    void* questRecord = sub_0000000140BC9360(pObjectParam->p00, pObjectParam->hPlayer);
    if (pObjectParam->n20 == 59 && PLAYER_GetUniqueIdFromPlayerData(pObjectParam->hPlayer) != UnitGetIdEx(pObjectParam->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xBA7) && PLAYER_GetUniqueIdFromPlayerData(pObjectParam->hPlayer) != UnitGetIdEx(other, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xBA8))
    {
#line 2986 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
        D2_ASSERT(questRecord);
        Object_140E85C60_4* pLocal13 = (Object_140E85C60_4*)sub_00000001409AF830(pObjectParam->p00->n106, sub_00000001409F4EF0((Unit*)pObjectParam->p08));
        if (!pLocal13)
        {
            int nLocal14 = 0;
            sub_0000000140E8DD30(&tLocal2);
            return nLocal14;
        }
        int nLocal15 = Byte(pObjectParam->p00->n106) != Byte(1) ? pLocal13->n04 : pLocal13->n00;
        if (nLocal15 >= 42)
        {
            int nLocal16 = 0;
            sub_0000000140E8DD30(&tLocal2);
            return nLocal16;
        }
        if (nLocal15 != 0 && !sub_00000001409A5180(questRecord, nLocal15, 0))
        {
            int nLocal17 = 0;
            sub_0000000140E8DD30(&tLocal2);
            return nLocal17;
        }
    }
    if (StatsGetState_1409D1C80(pObjectParam->hPlayer, 102))
    {
        int nLocal18 = 0;
        sub_0000000140E8DD30(&tLocal2);
        return nLocal18;
    }
    Object_1409F7650_1 tLocal19;
    UNITS_GetCoords((UNIT*)other, &tLocal19);
    ROOM* pLocal20 = COLLISION_FindFreeSpotWithStep(UnitGetRoom(other), (D2CoordStrc*)(&tLocal19), GetCachedSizeX(pObjectParam->hPlayer), 0x1C09, 0);
    if (!pLocal20)
    {
        int nLocal21 = 0;
        sub_0000000140E8DD30(&tLocal2);
        return nLocal21;
    }
    sub_0000000140E8E970(&tLocal2);
    unsigned char nLocal22 = ObjectGetFlag(pObjectParam->p08);
    nLocal22 |= 5;
    ObjectSetFlag(pObjectParam->p08, nLocal22);
    if (DungeonTestRoomTown((Room*)UnitGetRoom(pObjectParam->hPlayer)))
        sub_0000000140D9BB60(pObjectParam->p00, RoomGetLevelID(UnitGetRoom(pObjectParam->hPlayer)), RoomGetLevelID(pLocal20), pObjectParam->hPlayer);
    int warped = PlayerTrackMovement_ValidateMove(pObjectParam->p00, pObjectParam->hPlayer, pLocal20, tLocal19.n00, tLocal19.n04, 0, 0);
    if (0)
        sub_0000000140DFE360(&warped);
#line 3017 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp"
    D2_ASSERT(warped);
    SUNIT_AttachSound(pObjectParam->hPlayer, 8, nullptr);
    if (!PLRMODE_ChangeModeToCoords(pObjectParam->p00, pObjectParam->hPlayer, nullptr, 2, tLocal19.n00 + 5, tLocal19.n04 + 5, 0, 0))
        sub_0000000140C75460(UnitGetClient(pObjectParam->hPlayer), 13, UnitGetType(pObjectParam->hPlayer), UnitGetIdEx(pObjectParam->hPlayer, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xBCD), 1, (unsigned short)(tLocal19.n00 + 5), (unsigned short)(tLocal19.n04 + 5), 0, 0);
    if (UnitGetClassEx(pObjectParam->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xBCF) != 60 && PLAYER_GetUniqueIdFromPlayerData(pObjectParam->hPlayer) == UnitGetIdEx(other, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xBCF))
    {
        ROOM* pLocal23 = UnitGetRoom(pObjectParam->p08);
        sub_000000014090CBB0(pLocal23, 2, UnitGetIdEx(pObjectParam->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xBD2));
        sub_0000000140C98F80((D2GameStrc*)pObjectParam->p00, (D2UnitStrc*)pObjectParam->p08);
        DUNGEON_ToggleHasPortalFlag(pLocal23, 1);
        sub_0000000140E0B940(pObjectParam->p00, other);
        pLocal23 = UnitGetRoom(other);
        sub_000000014090CBB0(pLocal23, 2, UnitGetIdEx(other, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xBD9));
        sub_0000000140C98F80((D2GameStrc*)pObjectParam->p00, (D2UnitStrc*)other);
        DUNGEON_ToggleHasPortalFlag(pLocal23, 1);
    }
    D2StatListStrc* pLocal24 = (D2StatListStrc*)sub_0000000140914660(2, pObjectParam->p00->n170 + 75, 0, UnitGetIdEx(pObjectParam->hPlayer, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 0xBDF));
    if (pLocal24)
    {
        EVENT_SetEvent((Game*)pObjectParam->p00, (Unit*)pObjectParam->hPlayer, 12, pObjectParam->p00->n170 + 75, 0, 0, 0);
        SKILLS_GetPassiveState(pObjectParam->hPlayer, 102, 1);
        sub_0000000140914A40(pLocal24, 102);
        sub_0000000140915950((Object_140915950*)pLocal24, (void*)SKILLS_RemoveStateAndRefreshPassives);
        sub_0000000140911120(pObjectParam->hPlayer, pLocal24, 1);
    }
    int nLocal25 = 1;
    sub_0000000140E8DD30(&tLocal2);
    return nLocal25;
}
