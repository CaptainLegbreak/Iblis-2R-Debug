// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140E83150)(void*, void*);
struct ROOM;
struct UNIT;
struct Unit;

extern Fn_140E83150 g_00000001499E45D0[];   // 0x00000001499E45D0
extern int g_00000001499E4620;   // 0x00000001499E4620
int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
unsigned char sub_00000001409F4EF0(Unit*);   // 0x00000001409F4EF0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x0000000140E83150
void sub_0000000140E83150(void* pArg1, UNIT* pArg2)
{
    int nLocal1 = DUNGEON_GetLevelIdFromRoom(UnitGetRoom(pArg2));
    unsigned char nLocal2 = sub_00000001409F4EF0((Unit*)pArg2);
    nLocal2 &= -129;
    if (nLocal2 >= g_00000001499E4620)
        return;
    if (nLocal2 == 8)
    {
        if (nLocal1 >= 75)
        {
            g_00000001499E45D0[2](pArg1, pArg2);
            return;
        }
    }
    else if (nLocal2 == 3)
    {
        if (nLocal1 < 40 && nLocal1 != 25)
        {
            g_00000001499E45D0[2](pArg1, pArg2);
            return;
        }
    }
    else if ((nLocal2 == 1 || nLocal2 == 4) && nLocal1 < 40)
    {
        g_00000001499E45D0[2](pArg1, pArg2);
        return;
    }
    g_00000001499E45D0[(unsigned long long)(unsigned int)nLocal2](pArg1, pArg2);
}
