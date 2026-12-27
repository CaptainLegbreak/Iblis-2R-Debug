// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140C9ED20;
struct Object_140EB60D0;
struct Object_140EB60D0_1;
struct ROOM;
struct Room_140263330;
struct UNIT;
struct Object_140EB60D0_1
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    int n18;                                // 0x18
};
struct Object_140EB60D0
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};

int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409A27E0(void*, int, int);   // 0x00000001409A27E0
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
int sub_0000000140A35850(Room_140263330*, int, int, int, int);   // 0x0000000140A35850
// iblis: differs the types here are placeholders, and the code is the same
int PLAYER_GetUniqueIdFromPlayerData(void*);   // 0x0000000140BE1DE0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
int sub_0000000140E901B0(UNIT*, int, int);   // 0x0000000140E901B0
int sub_0000000140E90600(UNIT*, UNIT*);   // 0x0000000140E90600
int AIBAAL_RollMeleeAiParam(void*, void*, void*, void*, int, int);   // 0x0000000140EB5710
int AIBAAL_RollRangedAiParam(void*, void*, void*, void*, int, int, int, int);   // 0x0000000140EB5990
int AIBAAL_RollRandomAiParamForNonCollidingUnit(void*, void*, void*, void*, int, int, int, int, int);   // 0x0000000140EB5C80
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140EB60D0
int sub_0000000140EB60D0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EB60D0* pArg3, UNIT* pArg4, int nArg5, int nArg6, Object_140EB60D0_1* pArg7)
{
    int nLocal1 = pArg3->n44;
    if (nLocal1 != 0)
        return nLocal1;
    if (!pArg4)
    {
        ROOM* pLocal2;
        int nLocal3;
        int nLocal4;
        if ((nLocal4 = UnitGetGameY(pArg2), (nLocal3 = UnitGetGameX(pArg2), (pLocal2 = UnitGetRoom(pArg2), sub_0000000140A35850((Room_140263330*)pLocal2, nLocal3, nLocal4, 2, 64)))))
            return 4;
        if (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 100) < 8)
            return 9;
        return 1;
    }
    if (!pArg1)
        pArg1 = SUNIT_GetGameFromUnit(pArg2);
    UNIT* pLocal5 = nullptr;
    int nLocal6 = 0;
    if (!UnitGetType(pArg4))
    {
        int nLocal7 = PLAYER_GetUniqueIdFromPlayerData(pArg4);
        pLocal5 = (UNIT*)SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 2, nLocal7);
        if (pLocal5 && RoomGetLevelID(UnitGetRoom(pLocal5)) == 132 && (!pArg7 || (unsigned int)sub_00000001409A27E0(pLocal5, pArg7->n14, pArg7->n18) < 75))
            nLocal6 = 1;
    }
    int nLocal8 = 0;
    int nLocal9 = 0;
    if (pArg7)
    {
        int nLocal10 = sub_0000000140E901B0(pArg4, pArg7->n14, pArg7->n18);
        if (nLocal10 > 75)
            nLocal8 = 1;
        if (nLocal10 > 100)
            nLocal9 = 1;
    }
    int nLocal11 = sub_00000001409FDE50(pArg2, pArg4, 0, nullptr);
    int nLocal12 = sub_0000000140E90600(pArg2, pArg4);
    if (nLocal11 != 0)
        return AIBAAL_RollMeleeAiParam(pArg1, pArg3, pArg2, pArg4, nLocal6, nLocal12);
    else if (nLocal12 != 0)
        return AIBAAL_RollRandomAiParamForNonCollidingUnit(pArg1, pArg3, pArg2, pArg4, nArg6, nLocal8, nLocal9, nLocal6, nArg5);
    else
        return AIBAAL_RollRangedAiParam(pArg1, pArg3, pArg2, pArg4, nArg6, nLocal8, nLocal9, nLocal6);
}
