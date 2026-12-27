// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct ROOM;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014090D370(unsigned char, unsigned char);   // 0x000000014090D370
bool DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int D2GAME_CreatePortalObject(void*, void*, void*, int, int, int, void*, int, int, int);   // 0x0000000140BF0390
// iblis: differs the types here are placeholders, and the code is the same
void LEVEL_WarpUnit(void*, void*, int, int);   // 0x0000000140C8F4B0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140CCB7C0
void sub_0000000140CCB7C0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    bool bLocal1 = DrlgGetActNum(pArg1->gameVersion, nArg3);
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    int nLocal3 = RoomGetLevelID(pLocal2);
    bool bLocal4 = DrlgGetActNum(pArg1->gameVersion, nLocal3);
    if (nArg3 == 0)
    {
        nArg3 = sub_000000014090D370(pArg1->gameVersion, bLocal4);
        LEVEL_WarpUnit(pArg1, pArg2, nArg3, nArg4);
        return;
    }
    if (bLocal1 == bLocal4)
    {
        int nLocal5 = UnitGetGameX(pArg2) - 5;
        int nLocal6 = UnitGetGameY(pArg2);
        D2GAME_CreatePortalObject(pArg1, pArg2, pLocal2, nLocal5, nLocal6, nArg3, nullptr, 59, 0, 0);
        return;
    }
    LEVEL_WarpUnit(pArg1, pArg2, nArg3, nArg4);
}
