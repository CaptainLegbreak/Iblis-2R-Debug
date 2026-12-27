// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DA1420;
struct UNIT;
struct ROOM;
struct UNIT
{
    char _unk0x00[0x124];
    int dwFlags;                        // 0x124
};
struct Object_140DA1420
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
};

void* sub_000000014090B9F0(void*, void*);   // 0x000000014090B9F0
// iblis: differs the types here are placeholders, and the code is the same
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_GetFreePosition(void*, void*, void*, int, int, void*, int, int);   // 0x0000000140DA0C40
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140DA1420
void* sub_0000000140DA1420(void* pArg1, int nArg2, int nArg3, ROOM* pArg4, int nArg5, short nArg6)
{
    ROOM* pLocal1 = pArg4;
    Object_140DA1420 tLocal2;
    sub_000000014090B9F0(pArg4, &tLocal2);
    int nLocal3 = nArg2;
    int nLocal4 = nArg3;
    int nLocal5 = 0;
    while (nLocal3 < tLocal2.n00 || nLocal4 < tLocal2.n04 || nLocal3 >= tLocal2.n00 + tLocal2.n08 - 1 || nLocal4 >= tLocal2.n04 + tLocal2.n0C - 1)
    {
        ++nLocal3;
        ++nLocal4;
        ++nLocal5;
        if (nLocal5 > 20)
        {
            nLocal3 = nArg2;
            nLocal3 = nArg3;
            break;
        }
    }
    QUESTS_GetFreePosition(pArg1, pArg4, &nLocal3, 2, 256, &pLocal1, 6, 100);
    if (!pLocal1)
    {
        pLocal1 = pArg4;
        nLocal3 = nArg2;
        nLocal4 = nArg3;
    }
    UNIT* pLocal6 = (UNIT*)sub_0000000140CA3EF0(pArg1, pLocal1, nLocal3, nLocal4, nArg6, 1, -1, 0);
    if (!pLocal6)
        pLocal6 = (UNIT*)sub_0000000140CA3EF0(pArg1, pLocal1, nLocal3, nLocal4, nArg6, 1, 5, 0);
    if (!pLocal6)
    {
        int nLocal7 = 0;
        while (nLocal7 < 20)
        {
            ++nLocal3;
            ++nLocal4;
            pLocal1 = COLLISION_GetRoomBySubTileCoordinates(pLocal1, nLocal3, nLocal4);
            if (!pLocal1)
            {
                pLocal1 = pArg4;
                nLocal3 = nArg2;
                nLocal4 = nArg3;
            }
            QUESTS_GetFreePosition(pArg1, pLocal1, &nLocal3, 2, 256, &pLocal1, 7, 100);
            if (!pLocal1)
            {
                pLocal1 = pArg4;
                nLocal3 = nArg2;
                nLocal4 = nArg3;
            }
            ++nLocal7;
            pLocal6 = (UNIT*)sub_0000000140CA3EF0(pArg1, pLocal1, nLocal3, nLocal4, nArg6, 1, 10, 0);
            if (pLocal6)
                break;
        }
    }
    if (!pLocal6)
        pLocal6 = (UNIT*)sub_0000000140CA3EF0(pArg1, pArg4, nArg2, nArg3, nArg6, 1, 15, 0);
    if (pLocal6 && nArg5 != 0)
        pLocal6->dwFlags |= 0x3000000;
    return pLocal6;
}
