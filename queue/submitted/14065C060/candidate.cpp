// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
int sub_00000001409A5D30(unsigned char, int);   // 0x00000001409A5D30
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409FE110(void*, void*, int);   // 0x00000001409FE110
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014065C060
int sub_000000014065C060(UNIT* pArg1)
{
    int nLocal1 = UnitGetType(pArg1);
    UNIT* pLocal2;
    switch (nLocal1)
    {
    case 0:
        pLocal2 = UnitGetControl(sub_0000000140367E00());
        if (pLocal2 == pArg1)
        {
            UNITS_SetFlag(pArg1, 128, 1);
            return 1;
        }
        switch ((int)UnitGetMode((UNIT const*)pArg1))
        {
        case 0:
        case 17:
            UNITS_SetFlag(pArg1, 128, 1);
            return 1;
        }
        break;
    case 1:
        switch ((int)UnitGetMode((UNIT const*)pArg1))
        {
        case 0:
        case 12:
            UNITS_SetFlag(pArg1, 128, 1);
            return 1;
        }
        pLocal2 = UnitGetControl(sub_0000000140367E00());
        break;
    case 4:
        pLocal2 = UnitGetControl(sub_0000000140367E00());
        break;
    case 3:
        pLocal2 = UnitGetControl(sub_0000000140367E00());
        break;
    default:
        UNITS_SetFlag(pArg1, 128, 1);
        return 1;
    }
    if (!pLocal2)
    {
        UNITS_SetFlag(pArg1, 128, 1);
        return 1;
    }
    ROOM* pLocal3 = UnitGetRoom(pLocal2);
    int nLocal4;
    if (pLocal3 && !(nLocal4 = DUNGEON_GetLevelIdFromRoom(pLocal3), sub_00000001409A5D30(UnitGetGameVersion((UNIT const*)pLocal2), nLocal4)))
    {
        UNITS_SetFlag(pArg1, 128, 1);
        return 1;
    }
    if (!sub_00000001409FE110(pLocal2, pArg1, 2))
    {
        UNITS_SetFlag(pArg1, 128, 1);
        return 1;
    }
    UNITS_SetFlag(pArg1, 128, 0);
    return 0;
}
