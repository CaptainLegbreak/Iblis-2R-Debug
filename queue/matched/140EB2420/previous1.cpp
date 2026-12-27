// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2CoordStrc;
struct D2SkillsTxt;
struct ROOM;
struct Room;
struct UNIT;
struct Object_140EB2420;
struct Object_140EB2420_1;
struct Object_140EB2420
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140EB2420_1
{
    char _unk0x00[0x24];
    unsigned char a24[42];
    short n4E;                          // 0x4E
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int sub_00000001409D8330(int, int, int, int, void*, int);   // 0x00000001409D8330
int sub_00000001409E9F90(UNIT*);   // 0x00000001409E9F90
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int sub_00000001409F46F0(void*);   // 0x00000001409F46F0
// iblis: differs the result is used here
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140A35850(void*, int, int, int, int);   // 0x0000000140A35850
ROOM* COLLISION_FindFreeSpotWithStep(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A36670
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
int MONSTERS_IsDead(UNIT*);   // 0x0000000140ADBFD0
int sub_0000000140CA4480(void*, void*, int, int, UNIT*, int, unsigned short);   // 0x0000000140CA4480

// one object in the frame
struct Group_140EB2420_11
{
    int nLocal11;
    int nLocal12;
};

// 0x0000000140EB2420
int sub_0000000140EB2420(Object_140EB2420* pArg1, void* pArg2, int nArg3, void* pArg4, int nArg5, int nArg6)
{
    Object_140EB2420_1* pLocal1 = (Object_140EB2420_1*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nArg3);
    if (!pLocal1)
    {
        return 0;
    }
    if (nArg3 == 167)
    {
        return 0;
    }
    if (pLocal1->a24[4] & ((int*)gdwBitMasks)[0])
    {
        if (!pArg4)
        {
            return 0;
        }
        if (!sub_00000001409F46F0(pArg4))
        {
            return 0;
        }
        int nLocal2 = sub_00000001409E9F90((UNIT*)pArg4);
        int nLocal3 = UnitGetGameY((UNIT*)pArg4);
        int nLocal4 = UnitGetGameX((UNIT*)pArg4);
        void* pLocal5 = UnitGetRoom((UNIT*)pArg4);
        if (sub_0000000140A35850(pLocal5, nLocal4, nLocal3, nLocal2, 0x3C01))
        {
            return 0;
        }
        return 1;
    }
    if (nArg3 == 164)
    {
        if (pArg4)
        {
            return 1;
        }
        return 0;
    }
    if (pLocal1->n4E == 77 || pLocal1->n4E == 78)
    {
        if (!pArg4)
        {
            return 0;
        }
        int nLocal6 = UnitGetMode((UNIT const*)pArg2);
        if (MONSTERS_IsDead((UNIT*)pArg2))
        {
            return 0;
        }
        int nLocal7 = UnitGetGameX((UNIT*)pArg2);
        int nLocal8 = UnitGetGameY((UNIT*)pArg2);
        int nLocal9 = UnitGetGameX((UNIT*)pArg4);
        int nLocal10 = UnitGetGameY((UNIT*)pArg4);
        nLocal9 += nLocal9 - nLocal7;
        nLocal10 += nLocal10 - nLocal8;
        Group_140EB2420_11 tGroup11;
        tGroup11.nLocal11 = nLocal9;
        tGroup11.nLocal12 = nLocal10;
        int nLocal13 = GetCachedSizeX((UNIT*)pArg2);
        void* pLocal14 = UnitGetRoom((UNIT*)pArg2);
        void* pLocal15 = COLLISION_FindFreeSpotWithStep((ROOM*)pLocal14, (D2CoordStrc*)(&tGroup11.nLocal11), nLocal13, 0x3C01, 0);
        if (!pLocal15)
        {
            return 0;
        }
        if (DungeonTestRoomTown((Room*)pLocal15))
        {
            return 0;
        }
        if (sub_0000000140A35850(pLocal15, nLocal9, nLocal10, sub_00000001409E9F90((UNIT*)pArg2), 0x3C01))
        {
            return 0;
        }
        if (!sub_00000001409D8330(nLocal7, nLocal8, nLocal9, nLocal10, pLocal15, 0xC01))
        {
            return 0;
        }
        return 1;
    }
    if (nArg3 == 199)
    {
        return sub_0000000140CA4480(pArg1, UnitGetRoom((UNIT*)pArg4), 0, 0, (UNIT*)pArg4, 340, 1);
    }
    if (nArg3 == 184)
    {
        if (!pArg2)
        {
            return 0;
        }
        void* pLocal16 = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom((UNIT*)pArg2), nArg5, nArg6);
        if (!pLocal16)
        {
            return 0;
        }
        if (DungeonTestRoomTown((Room*)pLocal16))
        {
            return 0;
        }
        if (sub_0000000140A35850(pLocal16, nArg5, nArg6, sub_00000001409E9F90((UNIT*)pArg2), 0x3C01))
        {
            return 0;
        }
        int nLocal17 = UnitGetGameX((UNIT*)pArg2);
        int nLocal18 = UnitGetGameY((UNIT*)pArg2);
        if (!sub_00000001409D8330(nLocal17, nLocal18, nArg5, nArg6, pLocal16, 0xC01))
        {
            return 0;
        }
        return 1;
    }
    if (pLocal1->n4E == 67)
    {
        if (!pArg2)
        {
            return 0;
        }
        void* pLocal19 = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom((UNIT*)pArg2), nArg5, nArg6);
        if (!pLocal19)
        {
            return 0;
        }
        if (DungeonTestRoomTown((Room*)pLocal19))
        {
            return 0;
        }
        int nLocal20 = UnitGetGameX((UNIT*)pArg2);
        int nLocal21 = UnitGetGameY((UNIT*)pArg2);
        if (!sub_00000001409D8330(nLocal20, nLocal21, nArg5, nArg6, pLocal19, 0xC01))
        {
            return 0;
        }
        return 1;
    }
    if (nArg3 == 203)
    {
        if (!pArg2)
        {
            return 0;
        }
        void* pLocal22 = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom((UNIT*)pArg2), nArg5, nArg6);
        if (!pLocal22)
        {
            return 0;
        }
        if (DungeonTestRoomTown((Room*)pLocal22))
        {
            return 0;
        }
        int nLocal23 = UnitGetGameX((UNIT*)pArg2);
        int nLocal24 = UnitGetGameY((UNIT*)pArg2);
        if (!sub_00000001409D8330(nLocal23, nLocal24, nArg5, nArg6, pLocal22, 0x805))
        {
            return 0;
        }
        return 1;
    }
    return 1;
}
