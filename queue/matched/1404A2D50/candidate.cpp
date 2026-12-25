// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_000000014039E720();   // 0x000000014039E720
int sub_000000014053CA60(void*, int);   // 0x000000014053CA60
void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
void* sub_000000014090E170(void*);   // 0x000000014090E170
int STATES_CheckState(UNIT*, int);   // 0x00000001409D1C80
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150

// 0x00000001404A2D50
void sub_00000001404A2D50(void* pArg1)
{
    if (!sub_000000014039CEC0(sub_0000000140367E00()))
        return;
    ROOM* pLocal1 = (ROOM*)sub_000000014039E720();
    if (!pLocal1)
        return;
    void** pLocal2;
    unsigned int nLocal3;
    DUNGEON_GetAdjacentRoomsListFromRoom(pLocal1, (ROOM***)(&pLocal2), (int*)(&nLocal3));
    for (unsigned int nLocal4 = 0; nLocal4 < nLocal3; ++nLocal4)
    {
        UNIT* pLocal5 = (UNIT*)sub_000000014090E170(pLocal2[(unsigned long long)nLocal4]);
        while (pLocal5)
        {
            if (UnitGetType(pLocal5) == 1 && STATES_CheckState(pLocal5, 63))
                sub_000000014053CA60(pLocal5, 0);
            pLocal5 = sub_00000001409F4150(pLocal5);
        }
    }
}
