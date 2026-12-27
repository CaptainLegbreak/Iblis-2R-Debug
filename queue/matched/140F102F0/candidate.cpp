// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct UNIT;
struct Object_1409F7650_1;
struct ROOM;
struct Object_1409F7650_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct D2GameStrc
{
    char _unk0x00[0x104];
    unsigned char bDifficultyLevel;     // 0x104
    char _unk0x105[0x1A4EB];
    int eventFlag133;                   // 0x1A5F0
    int eventFlag134;                   // 0x1A5F4
    int eventFlag135;                   // 0x1A5F8
};

int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void UnitSetObjectInteractType(UNIT*, unsigned char);   // 0x00000001409F4F80
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int D2GAME_CreatePortalObject(D2GameStrc*, UNIT*, ROOM*, int, int, int, UNIT**, int, int, int);   // 0x0000000140BF0390
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
void QUESTS_GetFreePosition(void*, void*, void*, int, int, void*, int, int);   // 0x0000000140DA0C40
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140F102F0
int sub_0000000140F102F0(D2GameStrc* pArg1, UNIT* pArg2)
{
    ROOM* pLocal1 = UnitGetRoom(pArg2);
    int nLocal2 = (pArg1->eventFlag133 != 0 ? 0 : 1) + (pArg1->eventFlag134 != 0 ? 0 : 1) + (pArg1->eventFlag135 != 0 ? 0 : 1);
    if (nLocal2 > 0)
    {
        D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg2);
        int nLocal4 = sub_0000000140491090(pLocal3, 3);
        int nLocal5;
        if (nLocal4 == 0)
            nLocal5 = pArg1->eventFlag133 == 0 ? 133 : pArg1->eventFlag134 == 0 ? 134 : 135;
        else if (nLocal4 == 1)
            nLocal5 = pArg1->eventFlag134 == 0 ? 134 : pArg1->eventFlag135 == 0 ? 135 : 133;
        else
            nLocal5 = pArg1->eventFlag135 == 0 ? 135 : pArg1->eventFlag133 == 0 ? 133 : 134;
        if (pLocal1 && RoomGetLevelID(pLocal1) == 109 && pArg1->bDifficultyLevel == 2)
        {
            ROOM* pLocal6 = nullptr;
            Object_1409F7650_1 tLocal7;
            UNITS_GetCoords((UNIT*)pArg2, &tLocal7);
            QUESTS_GetFreePosition(pArg1, pLocal1, &tLocal7, 3, 0x400, &pLocal6, 4, 100);
            UNIT* pLocal8;
            if (pLocal6 && D2GAME_CreatePortalObject(pArg1, pArg2, pLocal6, tLocal7.n00, tLocal7.n04, nLocal5, &pLocal8, 60, 0, 0))
            {
                if (pLocal8)
                    UnitSetObjectInteractType(pLocal8, (unsigned char)nLocal5);
                if (nLocal5 == 133)
                    pArg1->eventFlag133 = 1;
                if (nLocal5 == 134)
                    pArg1->eventFlag134 = 1;
                if (nLocal5 == 135)
                    pArg1->eventFlag135 = 1;
                return 1;
            }
        }
    }
    SUNIT_AttachSound(pArg2, 21, pArg2);
    return 0;
}
