// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403F3BA0;
struct ROOM;
struct Object_1403F3BA0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
};

extern int g_000000014994EFF0;   // 0x000000014994EFF0
void* UnitGetCenterRoom();   // 0x000000014039E720
void sub_00000001403F3550(void*);   // 0x00000001403F3550
void sub_00000001403F3860(int, int, unsigned char);   // 0x00000001403F3860
void* sub_000000014090B9F0(void*, void*);   // 0x000000014090B9F0
void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80
void sub_00000001409D1500(void*, void*);   // 0x00000001409D1500
unsigned short COLLISION_CheckMask(ROOM*, int, int, int);   // 0x0000000140A35560

// 0x00000001403F3BA0
void sub_00000001403F3BA0(ROOM* pArg1)
{
    sub_00000001403F3550(pArg1);
    if (!pArg1)
        pArg1 = (ROOM*)UnitGetCenterRoom();
    if (!pArg1)
        return;
    ROOM** pLocal1;
    unsigned int nLocal2;
    DUNGEON_GetAdjacentRoomsListFromRoom(pArg1, &pLocal1, (int*)(&nLocal2));
    for (unsigned int nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
    {
        Object_1403F3BA0 tLocal4;
        sub_000000014090B9F0(pLocal1[(unsigned long long)nLocal3], &tLocal4);
        for (int nLocal5 = tLocal4.n04; nLocal5 < tLocal4.n04 + tLocal4.n0C; ++nLocal5)
        {
            for (int nLocal6 = tLocal4.n00; nLocal6 < tLocal4.n00 + tLocal4.n08; ++nLocal6)
            {
                if (COLLISION_CheckMask(pLocal1[(unsigned long long)nLocal3], nLocal6, nLocal5, g_000000014994EFF0))
                {
                    int nLocal7 = nLocal6;
                    int nLocal8 = nLocal5;
                    sub_00000001409D1500(&nLocal7, &nLocal8);
                    sub_00000001403F3860(nLocal7, nLocal8, 72);
                }
            }
        }
    }
}
