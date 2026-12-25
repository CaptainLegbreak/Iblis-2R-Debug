// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

bool sub_0000000140490840(D2AssertSite*, const char*, ...);   // 0x0000000140490840
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140490840(&site, message); }() && (__debugbreak(), 0))))

struct D2DrlgActStrc;
struct D2DynamicPathStrc;
struct D2GameStrc;
struct D2UnitStrc;
struct Game;
struct Object_1409F84E0;
struct Object_140C09890;
struct Object_140C9D2A0;
struct ROOM;
struct UNIT;
struct Unit;
struct Object_140C9D2A0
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
void sub_00000001409E89B0(D2DynamicPathStrc*);   // 0x00000001409E89B0
void PATH_SetFootprintCollisionMask(D2DynamicPathStrc*, int);   // 0x00000001409E92C0
void sub_00000001409E9FC0(UNIT*, int);   // 0x00000001409E9FC0
void sub_00000001409EA510(UNIT*, int);   // 0x00000001409EA510
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void UNITS_SetDrlgAct(UNIT*, unsigned char, D2DrlgActStrc*);   // 0x00000001409F3FF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void UNITS_SetDynamicPath(D2UnitStrc*, D2DynamicPathStrc*);   // 0x00000001409F4280
// iblis: differs the class name of a placeholder constructor is not the function's name
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_00000001409F84E0(Object_1409F84E0*, void*, int, int);   // 0x00000001409F84E0
void UNITS_BlockCollisionPath(UNIT*, ROOM*, int, int);   // 0x00000001409F85B0
void sub_00000001409F87A0(UNIT*, int);   // 0x00000001409F87A0
int sub_0000000140A81540(void*, void*);   // 0x0000000140A81540
void sub_0000000140A81DE0(UNIT*);   // 0x0000000140A81DE0
void* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
int MONSTERS_IsDead(UNIT*);   // 0x0000000140ADBFD0
void* sub_0000000140BA3D00(void*, void*);   // 0x0000000140BA3D00
void sub_0000000140BE17A0(Game*, Unit*, int, int);   // 0x0000000140BE17A0
int sub_0000000140C09890(Object_140C09890*, UNIT*);   // 0x0000000140C09890
void sub_0000000140C16700(UNIT*, int);   // 0x0000000140C16700
void sub_0000000140C99E80(void*, void*);   // 0x0000000140C99E80
int sub_0000000140C9F070(void*, void*);   // 0x0000000140C9F070
int sub_0000000140E03040(void*, void*, int, int, int);   // 0x0000000140E03040
void sub_0000000140E03D20(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140E03D20

// 0x0000000140C9D2A0
void sub_0000000140C9D2A0(Game* ptGame, UNIT* hUnit, ROOM* pArg3, int nArg4, int nArg5)
{
#line 1044 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(ptGame);
#line 1045 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
    D2_ASSERT(hUnit);
    UNIT* pLocal1 = hUnit;
    int nLocal2 = DUNGEON_GetLevelIdFromRoom(pArg3);
    unsigned char nLocal3 = ptGame->n106;
    bool bLocal4 = DrlgGetActNum(nLocal3, nLocal2);
    void* pLocal5 = &ptGame->n190;
    UNITS_SetDrlgAct(hUnit, bLocal4, *(D2DrlgActStrc**)sub_0000000140BA3D00(pLocal5, (void*)(unsigned long long)bLocal4));
    UNITS_SetFlag(hUnit, 256, 0);
    Object_140C9D2A0* pLocal6;
    switch (pLocal1->dwUnitType)
    {
    case 0:
        sub_00000001409E89B0(sub_00000001409F41F0(hUnit));
        UNITS_SetDynamicPath((D2UnitStrc*)hUnit, nullptr);
        sub_00000001409E7210(pArg3, nArg4, nArg5, hUnit, 0);
        sub_0000000140BE17A0(ptGame, (Unit*)pLocal1, nArg4, nArg5);
        if (UnitGetMode((UNIT const*)hUnit) == 17 || !UnitGetMode((UNIT const*)hUnit))
        {
            sub_00000001409EA510(hUnit, 1);
            sub_00000001409E9FC0(hUnit, 5);
            PATH_SetFootprintCollisionMask(sub_00000001409F41F0(hUnit), 0x8000);
        }
        break;
    case 1:
        sub_00000001409E89B0(sub_00000001409F41F0(hUnit));
        UNITS_SetDynamicPath((D2UnitStrc*)hUnit, nullptr);
        sub_00000001409E7210(pArg3, nArg4, nArg5, hUnit, 0);
        sub_0000000140E03040(ptGame, pLocal1, nArg4, nArg5, 0);
        if (sub_0000000140C9F070(ptGame, pLocal1))
            sub_0000000140E03D20((D2GameStrc*)ptGame, hUnit, 0);
        else
            sub_0000000140C99E80(ptGame, pLocal1);
        if (MONSTERS_IsDead(hUnit))
        {
            sub_00000001409EA510(hUnit, 1);
            sub_00000001409E9FC0(hUnit, 5);
            PATH_SetFootprintCollisionMask(sub_00000001409F41F0(hUnit), 0x8000);
        }
        break;
    case 2:
        pLocal6 = (Object_140C9D2A0*)sub_0000000140A82780(ptGame->n106, pLocal1->dwClassId);
        sub_00000001409F84E0((Object_1409F84E0*)hUnit, pArg3, nArg4, nArg5);
        if (pLocal6->anE0[(unsigned long long)pLocal1->dwAnimMode])
            UNITS_BlockCollisionPath(hUnit, pArg3, nArg4, nArg5);
        sub_0000000140A81540(hUnit, pArg3);
        break;
    case 4:
        switch ((int)pLocal1->dwAnimMode)
        {
        case 3:
            sub_00000001409F84E0((Object_1409F84E0*)hUnit, pArg3, nArg4, nArg5);
            UNITS_BlockCollisionPath(hUnit, pArg3, nArg4, nArg5);
            sub_0000000140A81540(hUnit, pArg3);
            sub_0000000140C16700(hUnit, sub_0000000140C09890((Object_140C09890*)ptGame, hUnit));
        }
        break;
    case 3:
        sub_00000001409E89B0(sub_00000001409F41F0(hUnit));
        UNITS_SetDynamicPath((D2UnitStrc*)hUnit, nullptr);
        sub_00000001409E7210(pArg3, nArg4, nArg5, hUnit, 0);
        break;
    case 5:
        sub_00000001409F84E0((Object_1409F84E0*)hUnit, pArg3, nArg4, nArg5);
        UNITS_BlockCollisionPath(hUnit, pArg3, nArg4, nArg5);
        sub_0000000140A81540(hUnit, pArg3);
        break;
    default:
#line 1122 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp"
        D2_ASSERT_MESSAGE(0, "Illegal unit type");
        exit(-1);
    }
    if (UnitGetRoom(hUnit))
        sub_0000000140A81DE0(hUnit);
    sub_00000001409F87A0(hUnit, 1);
}
