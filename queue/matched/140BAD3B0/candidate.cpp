// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140BAD3B0;
struct Object_140BAD3B0_1;
struct Object_140BAD3B0_2;
struct ROOM;
struct Object_140BAD3B0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
};
struct Object_140BAD3B0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140BAD3B0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void* sub_000000014090B9F0(void*, void*);   // 0x000000014090B9F0
unsigned short COLLISION_CheckMaskWithSizeXY(ROOM*, int, int, int, int, int);   // 0x0000000140A35690
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530

// 0x0000000140BAD3B0
void sub_0000000140BAD3B0(ROOM* pArg1, Object_140BAD3B0_1* pArg2, int nArg3, int nArg4, ROOM** pArg5)
{
    Object_140BAD3B0 tLocal1;
    memcpy(&tLocal1, (const void*)pArg2, 8);
    Object_140BAD3B0_2 tLocal2;
    sub_000000014090B9F0(pArg1, &tLocal2);
    for (int nLocal3 = 1; nLocal3 < 100; ++nLocal3)
    {
        for (int nLocal4 = -nLocal3; nLocal4 < nLocal3; nLocal4 += 2)
        {
            ROOM* pLocal5 = pArg1;
            pArg2->n04 = tLocal1.n04 + nLocal4;
            if (pArg2->n04 < tLocal2.n04 || pArg2->n04 >= tLocal2.n04 + tLocal2.n0C)
                pLocal5 = COLLISION_GetRoomBySubTileCoordinates(pArg1, pArg2->n00, pArg2->n04);
            if (!pLocal5)
                continue;
            for (int nLocal6 = -nLocal3; nLocal6 < nLocal3; nLocal6 += 2)
            {
                ROOM* pLocal7 = pLocal5;
                sub_000000014090B9F0(pLocal7, &tLocal2);
                pArg2->n00 = tLocal1.n00 + nLocal6;
                if (pArg2->n00 < tLocal2.n00 || pArg2->n00 >= tLocal2.n00 + tLocal2.n08)
                    pLocal7 = COLLISION_GetRoomBySubTileCoordinates(pLocal5, pArg2->n00, pArg2->n04);
                if (!pLocal7)
                    continue;
                if (!COLLISION_CheckMaskWithSizeXY(pLocal7, pArg2->n00, pArg2->n04, nArg3 + 2, nArg3 + 2, nArg4))
                {
                    *pArg5 = pLocal7;
                    return;
                }
            }
        }
    }
    *pArg5 = nullptr;
}
