// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140469940;
struct ROOM;
struct Object_140469940
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
};

extern int g_0000000149D4B888;   // 0x0000000149D4B888
extern int g_0000000149D4B88C;   // 0x0000000149D4B88C
void sub_0000000140469250(void*, void*, void*, void*, void*, int, unsigned char);   // 0x0000000140469250
void sub_0000000140469850(int, int, int, int, int);   // 0x0000000140469850
void* sub_000000014090B9F0(void*, void*);   // 0x000000014090B9F0
void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, int*);   // 0x000000014090BA80

// 0x0000000140469940
void sub_0000000140469940(int nArg1, ROOM* pArg2, int nArg3)
{
    if (pArg2 && nArg1 == 0)
    {
        ROOM** pLocal1;
        int nLocal2;
        DUNGEON_GetAdjacentRoomsListFromRoom(pArg2, &pLocal1, &nLocal2);
        sub_0000000140469850(0, 0, 47, 47, nArg3);
        for (int nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
        {
            if (pLocal1[nLocal3] == pArg2)
                continue;
            unsigned char nLocal4 = 0;
            unsigned char nLocal5 = 0;
            unsigned char nLocal6 = 0;
            int nLocal7 = 0;
            sub_0000000140469250(pLocal1[nLocal3], &nLocal7, &nLocal4, &nLocal5, &nLocal6, 1, 0);
            int nLocal8 = nLocal7 | nLocal4 << 8 | nLocal5 << 16 | nLocal6 << 24;
            Object_140469940 tLocal9;
            sub_000000014090B9F0(pLocal1[nLocal3], &tLocal9);
            int nLocal10 = tLocal9.n00 - g_0000000149D4B888;
            int nLocal11 = nLocal10 + tLocal9.n08;
            if (nLocal10 <= 48 && nLocal11 >= 0)
            {
                int nLocal12 = tLocal9.n04 - g_0000000149D4B88C;
                int nLocal13 = nLocal12 + tLocal9.n0C;
                if (nLocal12 <= 48 && nLocal13 >= 0)
                {
                    if (nLocal10 < 0)
                        nLocal10 = 0;
                    if (nLocal11 >= 48)
                        nLocal11 = 47;
                    if (nLocal12 < 0)
                        nLocal12 = 0;
                    if (nLocal13 >= 48)
                        nLocal13 = 47;
                    sub_0000000140469850(nLocal10, nLocal12, nLocal11, nLocal13, nLocal8);
                }
            }
        }
        return;
    }
    sub_0000000140469850(0, 0, 47, 47, 0);
}
