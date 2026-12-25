// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct UNIT;

extern int g_0000000149DCCFF0;   // 0x0000000149DCCFF0
extern int g_0000000149DCD008;   // 0x0000000149DCD008
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_0000000140704FD0(UNIT*, int, int, int, int);   // 0x0000000140704FD0
int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630

// 0x000000014057C200
void sub_000000014057C200(ROOM* pArg1)
{
    if (!pArg1)
        return;
    int nLocal1 = DUNGEON_GetLevelIdFromRoom(pArg1);
    switch (nLocal1)
    {
    case 131:
    case 132:
        if (g_0000000149DCD008 == 0 && g_0000000149DCCFF0 != 0)
        {
            UNIT* pLocal2 = UnitGetControl(sub_0000000140367E00());
            if (pLocal2)
            {
                sub_0000000140704FD0(pLocal2, 639, 0, 1, -1);
                g_0000000149DCD008 = 1;
            }
        }
        break;
    default:
        g_0000000149DCD008 = 0;
    }
}
