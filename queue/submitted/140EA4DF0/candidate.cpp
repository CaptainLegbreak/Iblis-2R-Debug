// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct ROOM;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs the types here are placeholders, and the code is the same
bool DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_UpdatePlayerFlags(void*, void*);   // 0x0000000140DA0FE0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140EA4DF0
void sub_0000000140EA4DF0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 9, 0) == 1 || sub_00000001409A5180(pLocal1, 9, 1) == 1)
        return;
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    if (!pLocal2)
        return;
    int nLocal3 = RoomGetLevelID(pLocal2);
    if (nLocal3 == 0 || DrlgGetActNum(pArg1->gameVersion, nLocal3) != true)
        return;
    sub_00000001409A5220(pLocal1, 9, 13);
    sub_00000001409A5220(pLocal1, 9, 1);
    sub_00000001409A5220(pLocal1, 9, 5);
    QUESTS_UpdatePlayerFlags(pArg1, pArg2);
}
