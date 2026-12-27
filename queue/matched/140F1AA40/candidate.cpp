// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct ROOM;
struct UNIT;

int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
void PARTY_IteratePartyMembers(void*, unsigned short, void*, void*);   // 0x0000000140D86FF0
void QUESTS_UpdatePlayerFlags(void*, void*);   // 0x0000000140DA0FE0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140F1A950(D2GameStrc*, UNIT*, void*);   // 0x0000000140F1A950
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140F1AA40
int sub_0000000140F1AA40(void* pArg1, UNIT* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140BC9360(pArg1, pArg2);
    if (sub_00000001409A5180(pLocal1, 4, 0) == 1 || sub_00000001409A5180(pLocal1, 4, 1) == 1)
        return 0;
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    int nLocal3;
    if (pLocal2 && (nLocal3 = RoomGetLevelID(pLocal2)) == 38)
    {
        sub_00000001409A5220(pLocal1, 4, 13);
        sub_00000001409A5220(pLocal1, 4, 1);
        QUESTS_UpdatePlayerFlags(pArg1, pArg2);
        unsigned short nLocal4 = sub_0000000140C9E490(pArg2);
        if (nLocal4 != 0xFFFF)
            PARTY_IteratePartyMembers(pArg1, nLocal4, (void*)sub_0000000140F1A950, nullptr);
    }
    return 0;
}
