// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1404AD6A0)(void*, void*, void*, void*);
struct ROOM;
struct UNIT;

void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
void* sub_000000014090E170(void*);   // 0x000000014090E170
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x00000001404AD6A0
void* sub_00000001404AD6A0(UNIT* pArg1, void* pArg2, void* pArg3, Fn_1404AD6A0 pArg4)
{
    ROOM* pLocal1 = UnitGetRoom(pArg1);
    if (!pLocal1)
        return nullptr;
    void** pLocal2;
    unsigned int nLocal3;
    DUNGEON_GetAdjacentRoomsListFromRoom(pLocal1, (ROOM***)(&pLocal2), (int*)(&nLocal3));
    for (unsigned int nLocal4 = 0; nLocal4 < nLocal3; ++nLocal4)
    {
        UNIT* pLocal5 = (UNIT*)sub_000000014090E170(pLocal2[(unsigned long long)nLocal4]);
        while (pLocal5)
        {
            void* pLocal6 = pArg4(pArg1, pLocal5, pArg2, pArg3);
            if (pLocal6)
                return pLocal6;
            pLocal5 = sub_00000001409F4150(pLocal5);
        }
    }
    return nullptr;
}
