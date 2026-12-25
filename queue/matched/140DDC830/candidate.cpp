// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;

void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
void* sub_0000000140C86E00(void*);   // 0x0000000140C86E00
bool sub_0000000140DDDA90(void*, void*, void*);   // 0x0000000140DDDA90
void* sub_0000000140DDDB00(void*, void*);   // 0x0000000140DDDB00

// 0x0000000140DDC830
bool sub_0000000140DDC830(void* pArg1, void* pArg2)
{
    void** pLocal1 = nullptr;
    unsigned int nLocal2 = 0;
    ROOM* pLocal3 = (ROOM*)sub_0000000140C86E00(pArg1);
    if (pLocal3)
        DUNGEON_GetAdjacentRoomsListFromRoom(pLocal3, (ROOM***)(&pLocal1), (int*)(&nLocal2));
    void* pLocal4;
    void* pLocal5 = *(void**)sub_0000000140DDDB00(&pLocal4, &pArg2);
    void* pLocal6 = pLocal5;
    void* pLocal7 = &pLocal1[(unsigned long long)nLocal2];
    void** pLocal8 = pLocal1;
    return sub_0000000140DDDA90(pLocal8, pLocal7, pLocal6);
}
