// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct UNIT;

void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
void* sub_000000014090E170(void*);   // 0x000000014090E170
int sub_00000001409A2640(UNIT*, UNIT*);   // 0x00000001409A2640
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
int sub_00000001409F67C0(UNIT*);   // 0x00000001409F67C0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x0000000140DF8B40
void* sub_0000000140DF8B40(UNIT* pArg1, short nArg2, unsigned int nArg3)
{
    void** pLocal1 = nullptr;
    unsigned int nLocal2 = 0;
    UNIT* pLocal3 = nullptr;
    DUNGEON_GetAdjacentRoomsListFromRoom(UnitGetRoom(pArg1), (ROOM***)(&pLocal1), (int*)(&nLocal2));
    for (unsigned int nLocal4 = 0; nLocal4 < nLocal2 && !pLocal3; ++nLocal4)
    {
        for (UNIT* pLocal5 = (UNIT*)sub_000000014090E170(pLocal1[(unsigned long long)nLocal4]); pLocal5 && !pLocal3; pLocal5 = sub_00000001409F4150(pLocal5))
        {
            if (UnitGetType(pLocal5) == 1 && UNITS_GetUnitClassId(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitNpc.cpp", 0x804) == nArg2 && !sub_00000001409F67C0(pLocal5))
                pLocal3 = pLocal5;
        }
    }
    if (!pLocal3 || sub_00000001409A2640(pArg1, pLocal3) > nArg3)
        return nullptr;
    return pLocal3;
}
