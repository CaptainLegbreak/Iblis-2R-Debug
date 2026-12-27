// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct Object_14090D750;
struct D2AiTickStrc;
struct D2AiControlStrc;
struct ROOM;
struct Room;
struct UNIT;
struct D2AiTickStrc
{
    D2AiControlStrc* ptAiControl;       // 0x00
    char _unk0x08[0x18];
    unsigned int nDistance;             // 0x20
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
int MonsterClassTestFlag(unsigned char, int, int);   // 0x000000014041E790
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
void* sub_000000014090D750(Object_14090D750*, int, int);   // 0x000000014090D750
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409F8B50(void*);   // 0x00000001409F8B50
// iblis: differs the types here are placeholders, and the code is the same
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140D8C3A0(void*, void*, void*, int, void*, void*, int);   // 0x0000000140D8C3A0
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140E90570(D2AiControlStrc*, unsigned short);   // 0x0000000140E90570

// 0x0000000140CC1430
int sub_0000000140CC1430(D2GameStrc* pArg1, UNIT* pArg2, D2AiTickStrc* pArg3)
{
    if (UnitIsDead(pArg2))
        return 0;
    if (!sub_0000000140E90570(pArg3->ptAiControl, 32))
        return 0;
    if (sub_0000000140491090(UNITS_GetSeed(pArg2), 100) >= 40)
        return 0;
    int nLocal1 = sub_00000001403A8EA0(pArg2);
    unsigned char nLocal2 = pArg1->gameVersion;
    short nLocal3 = sub_00000001403A8E10(nLocal2, nLocal1);
    int nLocal4 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink.cpp", 840);
    unsigned char nLocal5 = pArg1->gameVersion;
    int nLocal6 = MonsterClassTestFlag(nLocal5, nLocal4, 1);
    switch (nLocal3)
    {
    case 10:
    case 345:
    case 557:
        nLocal6 = 1;
    }
    int nLocal7 = sub_00000001409F8B50(pArg2);
    if (nLocal7 < 30 || nLocal6 == 0 && pArg3->nDistance < 10)
    {
        if (sub_0000000140491090(UNITS_GetSeed(pArg2), 100) >= 15)
            return 0;
        ROOM* pLocal8 = UnitGetRoom(pArg2);
        int nLocal9 = UnitGetGameY(pArg2);
        int nLocal10 = UnitGetGameX(pArg2);
        void* pLocal11 = sub_000000014090D750((Object_14090D750*)pLocal8, nLocal10, nLocal9);
        int nLocal12;
        int nLocal13;
        if (!sub_0000000140D8C3A0(pArg1, pLocal8, pLocal11, nLocal3, &nLocal12, &nLocal13, 0))
            return 0;
        pLocal8 = COLLISION_GetRoomBySubTileCoordinates(pLocal8, nLocal12, nLocal13);
        if (!pLocal8 || DungeonTestRoomTown((Room*)pLocal8))
            return 0;
        if (nLocal7 < 30 && sub_0000000140491090(UNITS_GetSeed(pArg2), 100) < 25 && !StatsGetState_1409D1C80(pArg2, 52))
        {
            int nLocal14 = StatsGetCurrentStat(pArg2, 12, 0) << 8;
            int nLocal15 = StatsGetCurrentStat(pArg2, 6, 0);
            int nLocal16 = StatsGetCurrentMaxHP(pArg2);
            if (nLocal15 + nLocal14 > nLocal16)
                nLocal14 = nLocal16 - nLocal15;
            sub_0000000140912830(pArg2, 6, nLocal14, 0);
        }
        sub_0000000140CC7D20(pArg1, pArg2, 4, 184, nullptr, nLocal12, nLocal13, 0);
        return 1;
    }
    return 0;
}
