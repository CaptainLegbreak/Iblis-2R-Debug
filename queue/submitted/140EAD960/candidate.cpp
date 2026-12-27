// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct ROOM;
struct UNIT;
struct sub_0000000140DA52F0_Arg;
struct sub_0000000140DA52F0_Arg
{
    sub_0000000140DA52F0_Arg(unsigned char);   // 0x0000000140DA52F0
    sub_0000000140DA52F0_Arg(const sub_0000000140DA52F0_Arg&);
    char _unk0x00[0x2];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

extern unsigned char g_0000000145D74E33;   // 0x0000000145D74E33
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
void QUESTS_DeleteItem(void*, void*, int, sub_0000000140DA52F0_Arg);   // 0x0000000140D9FA30
// iblis: differs the caller makes a copy of the object: it is passed by value

// 0x0000000140EAD960
void sub_0000000140EAD960(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 10, 0) == 1)
    {
        QUESTS_DeleteItem(pArg1, pArg2, 0x20317274, sub_0000000140DA52F0_Arg(g_0000000145D74E33));
        QUESTS_DeleteItem(pArg1, pArg2, 0x20747368, sub_0000000140DA52F0_Arg(g_0000000145D74E33));
        QUESTS_DeleteItem(pArg1, pArg2, 0x20706976, sub_0000000140DA52F0_Arg(g_0000000145D74E33));
        QUESTS_DeleteItem(pArg1, pArg2, 0x2066736D, sub_0000000140DA52F0_Arg(g_0000000145D74E33));
        return;
    }
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    if (!pLocal2)
        return;
    int nLocal3 = RoomGetLevelID(pLocal2);
    unsigned char nLocal4 = pArg1->gameVersion;
    if (DrlgGetActNum(nLocal4, nLocal3) != true)
        return;
    QUESTS_DeleteItem(pArg1, pArg2, 0x20317274, sub_0000000140DA52F0_Arg(g_0000000145D74E33));
    QUESTS_DeleteItem(pArg1, pArg2, 0x20747368, sub_0000000140DA52F0_Arg(g_0000000145D74E33));
    QUESTS_DeleteItem(pArg1, pArg2, 0x20706976, sub_0000000140DA52F0_Arg(g_0000000145D74E33));
    QUESTS_DeleteItem(pArg1, pArg2, 0x2066736D, sub_0000000140DA52F0_Arg(g_0000000145D74E33));
    sub_00000001409A5220(pLocal1, 10, 0);
    sub_00000001409A5220(pLocal1, 10, 13);
}
