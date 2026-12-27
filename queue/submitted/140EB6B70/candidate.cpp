// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140C9ED20;
struct ROOM;
struct UNIT;
struct Object_140EB6B70;
struct Object_140EB6B70_1;
struct Object_140EB6B70
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
};
struct Object_140EB6B70_1
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    int n18;                            // 0x18
};

int RoomGetLevelID(void*);   // 0x000000014090C630
int sub_00000001409A27E0(UNIT*, int, int);   // 0x00000001409A27E0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
int sub_0000000140A35850(void*, int, int, int, int);   // 0x0000000140A35850
int PLAYER_GetUniqueIdFromPlayerData(void*);   // 0x0000000140BE1DE0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
int sub_0000000140E8FF90(UNIT*, UNIT*);   // 0x0000000140E8FF90
int sub_0000000140E90600(UNIT*, UNIT*);   // 0x0000000140E90600
int sub_0000000140EB6420(void*, void*, void*, void*, int, int);   // 0x0000000140EB6420
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140EB65F0(void*, void*, void*, void*, int, int, int, int);   // 0x0000000140EB65F0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140EB6810(void*, void*, void*, void*, int, int, int, int, int);   // 0x0000000140EB6810
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140EB6B70
int sub_0000000140EB6B70(void* pArg1, void* pArg2, Object_140EB6B70* pArg3, void* pArg4, int nArg5, int nArg6, Object_140EB6B70_1* pArg7)
{
    int nLocal1 = pArg3->n44;
    if (nLocal1)
    {
        return nLocal1;
    }
    if (!pArg4)
    {
        int nLocal2 = UnitGetGameY((UNIT*)pArg2);
        int nLocal3 = UnitGetGameX((UNIT*)pArg2);
        void* pLocal4 = UnitGetRoom((UNIT*)pArg2);
        if (sub_0000000140A35850(pLocal4, nLocal3, nLocal2, 2, 64))
        {
            return 4;
        }
        if (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed((UNIT*)pArg2)), 100) < 8)
        {
            return 9;
        }
        return 1;
    }
    if (!pArg1)
    {
        pArg1 = SUNIT_GetGameFromUnit((UNIT*)pArg2);
    }
    void* pLocal5 = 0;
    int nLocal6 = 0;
    if (!UnitGetType((UNIT*)pArg4))
    {
        int nLocal7 = PLAYER_GetUniqueIdFromPlayerData(pArg4);
        pLocal5 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 2, nLocal7);
        if (pLocal5 && RoomGetLevelID(UnitGetRoom((UNIT*)pLocal5)) == 132 && (!pArg7 || (unsigned int)sub_00000001409A27E0((UNIT*)pLocal5, pArg7->n14, pArg7->n18) < 75))
        {
            nLocal6 = 1;
        }
    }
    int nLocal8 = 0;
    int nLocal9 = 0;
    if (pArg7 && pArg4)
    {
        int nLocal10 = sub_0000000140E8FF90((UNIT*)pArg4, (UNIT*)pArg2);
        if (nLocal10 > 75)
        {
            nLocal8 = 1;
        }
        if (nLocal10 > 100)
        {
            nLocal9 = 1;
        }
    }
    int nLocal11 = sub_00000001409FDE50((UNIT*)pArg2, (UNIT*)pArg4, 0, 0);
    int nLocal12 = sub_0000000140E90600((UNIT*)pArg2, (UNIT*)pArg4);
    if (nLocal11)
    {
        return sub_0000000140EB6420(pArg1, pArg3, pArg2, pArg4, nLocal6, nLocal12);
    }
    else
    {
        if (nLocal12)
        {
            return sub_0000000140EB6810(pArg1, pArg3, pArg2, pArg4, nArg6, nLocal8, nLocal9, nLocal6, nArg5);
        }
        else
        {
            return sub_0000000140EB65F0(pArg1, pArg3, pArg2, pArg4, nArg6, nLocal8, nLocal9, nLocal6);
        }
    }
}
