// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14090B9F0;
struct ROOM;
struct Object_140DA0C40;
struct Object_140DA0C40_1;
struct Object_140DA0C40_2;
struct Object_140DA0C40
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140DA0C40_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x10];
};
struct Object_140DA0C40_2
{
    void* p00;                          // 0x00
};

void* sub_000000014090B9F0(Object_14090B9F0*, void*);   // 0x000000014090B9F0
unsigned short COLLISION_CheckMaskWithSizeXY(ROOM*, int, int, int, int, int);   // 0x0000000140A35690
// iblis: differs the result is used here
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530

// one object in the frame
struct Group_140DA0C40_3
{
    unsigned int nLocal3;
    int nLocal4;
};

// one object in the frame
struct Group_140DA0C40_1
{
    unsigned int nLocal1;
    int nLocal2;
};

// 0x0000000140DA0C40
void QUESTS_GetFreePosition(void* pArg1, void* pArg2, Object_140DA0C40* pArg3, unsigned int nArg4, int nArg5, Object_140DA0C40_2* pArg6, void*, int nArg8)
{
    Group_140DA0C40_1 tGroup1;
    tGroup1.nLocal1 = pArg3->n00 - nArg4 / 2;
    tGroup1.nLocal2 = pArg3->n04 - nArg4 / 2;
    Group_140DA0C40_3 tGroup3;
    tGroup3.nLocal3 = tGroup1.nLocal1;
    tGroup3.nLocal4 = tGroup1.nLocal2;
    Object_140DA0C40_1 tLocal5;
    sub_000000014090B9F0((Object_14090B9F0*)pArg2, &tLocal5);
    int nLocal6 = 1;
    for (; nLocal6 < nArg8; ++nLocal6)
    {
        int nLocal7 = nLocal6;
        for (; nLocal7 > -nLocal6; nLocal7 -= 2)
        {
            void* pLocal8 = pArg2;
            tGroup3.nLocal4 = tGroup1.nLocal2 + nLocal7;
            if (tGroup3.nLocal4 < tLocal5.n04 || tGroup3.nLocal4 >= tLocal5.n04 + tLocal5.n0C)
            {
                pLocal8 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pArg2, tGroup3.nLocal3, tGroup3.nLocal4);
            }
            if (!pLocal8)
            {
                continue;
            }
            int nLocal9 = -nLocal6;
            for (; nLocal9 < nLocal6; nLocal9 += 2)
            {
                void* pLocal10 = pLocal8;
                sub_000000014090B9F0((Object_14090B9F0*)pLocal10, &tLocal5);
                tGroup3.nLocal3 = tGroup1.nLocal1 + nLocal9;
                if ((int)tGroup3.nLocal3 < tLocal5.n00 || tGroup3.nLocal4 >= tLocal5.n00 + tLocal5.n08)
                {
                    pLocal10 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal8, tGroup3.nLocal3, tGroup3.nLocal4);
                }
                if (!pLocal10)
                {
                    continue;
                }
                if (!COLLISION_CheckMaskWithSizeXY((ROOM*)pLocal10, tGroup3.nLocal3, tGroup3.nLocal4, nArg4 * 2 + 1, nArg4 * 2 + 1, nArg5) && tGroup3.nLocal3 >= (unsigned int)tLocal5.n00 && tGroup3.nLocal3 < (unsigned int)(tLocal5.n00 + tLocal5.n08) && (unsigned int)tGroup3.nLocal4 >= (unsigned int)tLocal5.n04 && (unsigned int)tGroup3.nLocal4 < (unsigned int)(tLocal5.n04 + tLocal5.n0C))
                {
                    pArg3->n00 = tGroup3.nLocal3 + nArg4 / 2;
                    pArg3->n04 = tGroup3.nLocal4 + nArg4 / 2;
                    pArg6->p00 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal10, pArg3->n00, pArg3->n04);
                    return;
                }
            }
        }
    }
    pArg6->p00 = 0;
}
