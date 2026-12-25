// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct UNIT;

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
void DUNGEON_ToggleHasPortalFlag(ROOM*, int);   // 0x000000014090DBA0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
bool sub_00000001409FC980(void*);   // 0x00000001409FC980
void sub_00000001409FCA10(void*, unsigned char);   // 0x00000001409FCA10
void* sub_0000000140BEFEA0(void*, void*, void*, int, int);   // 0x0000000140BEFEA0

// 0x0000000140E82B60
void sub_0000000140E82B60(void* pArg1, UNIT* pArg2)
{
    int nLocal1 = DUNGEON_GetLevelIdFromRoom(UnitGetRoom(pArg2));
    int nLocal2 = 127;
    switch (nLocal1)
    {
    case 111:
        nLocal2 = 125;
        break;
    case 112:
        nLocal2 = 126;
    }
    UNIT* pLocal3 = (UNIT*)sub_0000000140BEFEA0(pArg1, nullptr, pArg2, nLocal2, nLocal1);
    if (pLocal3)
    {
        unsigned char nLocal4 = sub_00000001409FC980(pLocal3);
        nLocal4 |= 3;
        sub_00000001409FCA10(pLocal3, nLocal4);
    }
    DUNGEON_ToggleHasPortalFlag(UnitGetRoom(pArg2), 0);
    DUNGEON_ToggleHasPortalFlag(UnitGetRoom(pLocal3), 0);
}
