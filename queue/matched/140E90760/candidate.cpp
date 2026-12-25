// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct D2SeedStrc D2SeedStrc;
typedef struct ROOM ROOM;
typedef struct Room Room;
typedef struct UNIT UNIT;

int sub_0000000140491090(void*, int);   // 0x0000000140491090
int Town(Room*);   // 0x000000014090D300
int STATES_CheckState(UNIT*, int);   // 0x00000001409D1C80
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_00000001409F4750(void*);   // 0x00000001409F4750
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_00000001409F67C0(UNIT*);   // 0x00000001409F67C0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
int sub_0000000140C9D9E0(void*, void*, void*);   // 0x0000000140C9D9E0

// 0x0000000140E90760
int sub_0000000140E90760(void* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    int nLocal1;
    int nLocal2 = UnitGetType(pArg2);
    if (nLocal2 != 0 && nLocal2 != 1)
    {
    }
    else
        goto Label5;
    return 0;
Label5:
    nLocal1 = UnitGetType(pArg3);
    if (nLocal1 != 0 && nLocal1 != 1)
    {
    }
    else
        goto Label10;
    return 0;
Label10:
    if (sub_00000001409F67C0(pArg3))
        return 0;
    if (sub_00000001409F67C0(pArg2))
        return 0;
    if (Town((Room*)UnitGetRoom(pArg3)))
        return 0;
    if (!sub_00000001409F4750(pArg3))
        return 0;
    if (STATES_CheckState(pArg3, 146))
    {
        switch (UnitGetType(pArg3))
        {
        case 0:
            if (sub_0000000140491090(UNITS_GetSeed(pArg3), 100) < 80 && !sub_00000001409FDE50(pArg2, pArg3, 0, 0))
                return 0;
            break;
        case 1:
            if (sub_00000001409FDE50(pArg2, pArg3, 0, 0))
                return 0;
        }
    }
    return sub_0000000140C9D9E0(pArg1, pArg2, pArg3);
}
