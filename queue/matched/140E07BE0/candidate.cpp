// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2PlayerDataStrc;
struct ROOM;
struct UNIT;
struct D2PlayerDataStrc
{
    char _unk0x00[0xF8];
    int nF8;                                // 0xF8
};

void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
void* sub_000000014090E170(void*);   // 0x000000014090E170
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
unsigned char sub_0000000140C9E770(UNIT*);   // 0x0000000140C9E770

// 0x0000000140E07BE0
void* sub_0000000140E07BE0(UNIT* pArg1, int nArg2)
{
    long long nLocal1 = 0;
    void** pLocal2 = nullptr;
    unsigned int nLocal3 = 0;
    DUNGEON_GetAdjacentRoomsListFromRoom(UnitGetRoom(pArg1), (ROOM***)(&pLocal2), (int*)(&nLocal3));
    for (unsigned int nLocal4 = 0; nLocal4 < nLocal3; ++nLocal4)
    {
        for (UNIT* pLocal5 = (UNIT*)sub_000000014090E170(pLocal2[(unsigned long long)nLocal4]); pLocal5; pLocal5 = sub_00000001409F4150(pLocal5))
        {
            if (sub_0000000140C9E770(pLocal5))
            {
                if (nArg2 != -1 && UnitGetIdEx(pLocal5, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterAI.cpp", 417) != nArg2)
                    continue;
                D2PlayerDataStrc* pLocal6 = UnitGetPlayerInfo(pLocal5);
                if (pLocal6->nF8 == UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterAI.cpp", 419))
                    ++nLocal1;
                if (nArg2 != -1)
                    return (void*)nLocal1;
            }
        }
    }
    return (void*)nLocal1;
}
