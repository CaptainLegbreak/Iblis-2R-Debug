// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
// iblis: differs the class name of a placeholder constructor is not the function's name
bool DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x00000001406A1C60
int sub_00000001406A1C60(void* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    if (pLocal1)
    {
        ROOM* pLocal2 = UnitGetRoom(pLocal1);
        if (pLocal2)
        {
            int nLocal3 = DUNGEON_GetLevelIdFromRoom(pLocal2);
            if (nLocal3 != 0)
                return DrlgGetActNum(UnitGetGameVersion((UNIT const*)pLocal1), nLocal3);
        }
    }
    return 0;
}
