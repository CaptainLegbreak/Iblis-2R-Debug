// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct ROOM ROOM;
typedef struct Room Room;
typedef struct UNIT UNIT;

UNIT* Target(UNIT*);   // 0x000000014039EF70
int sub_000000014039F820(void*, void*, int);   // 0x000000014039F820
int Town(Room*);   // 0x000000014090D300
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x000000014089D8F0
int sub_000000014089D8F0(UNIT* pArg1, int nArg2, int nArg3)
{
    int nLocal1;
    UNIT* pLocal2 = Target(pArg1);
    if (!pLocal2)
        return 0;
    if (Town((Room*)UnitGetRoom(pArg1)) || Town((Room*)UnitGetRoom(pLocal2)))
        return 0;
    nLocal1 = UnitGetType(pLocal2);
    if (nLocal1 != 0 && nLocal1 != 1)
    {
    }
    else
        goto Label10;
    return 0;
Label10:
    if (!sub_000000014039F820(pArg1, pLocal2, -1))
        return 0;
    return 1;
}
