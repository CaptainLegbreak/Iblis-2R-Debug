// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct ROOM;
struct UNIT;

int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
void DUNGEON_ToggleHasPortalFlag(ROOM*, int);   // 0x000000014090DBA0
int STATES_CheckState(UNIT*, int);   // 0x00000001409D1C80
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140CC7D20(void*, void*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int sub_0000000140E0B9D0(D2GameStrc*);   // 0x0000000140E0B9D0
int sub_0000000140E0BA00(void*, void*);   // 0x0000000140E0BA00

// 0x0000000140EF2020
void sub_0000000140EF2020(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    if (sub_0000000140E0BA00(pArg1, pArg2) && !sub_0000000140E0B9D0(pArg1) && !STATES_CheckState(pArg2, 146))
    {
        DUNGEON_ToggleHasPortalFlag(UnitGetRoom(pArg2), 0);
        int nLocal1 = UNITS_GetYPosition(pArg2);
        int nLocal2 = UNITS_GetXPosition(pArg2);
        sub_0000000140CC7D20(pArg1, pArg2, 4, 302, nullptr, nLocal2, nLocal1, 0);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 25);
}
