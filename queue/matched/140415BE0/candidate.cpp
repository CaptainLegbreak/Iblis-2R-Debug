// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140415BE0;
struct Object_140415BE0_1;
struct Object_140415BE0_2;
struct Object_14090B890;
struct Object_14090E3B0;
struct Object_140415BE0_2
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x2C];
};
struct Object_140415BE0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
};
struct Object_140415BE0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x2C];
};

extern bool g_0000000149D3B2D4;   // 0x0000000149D3B2D4
void sub_0000000140413BF0(unsigned char, void*, void*, void*);   // 0x0000000140413BF0
void sub_0000000140415990(void*, void*);   // 0x0000000140415990
void* sub_000000014090B810(void*, void*);   // 0x000000014090B810
void* DungeonGetRoomFloorTiles(Object_14090B890*, int*);   // 0x000000014090B890
void* sub_000000014090E3B0(Object_14090E3B0*);   // 0x000000014090E3B0

// 0x0000000140415BE0
void sub_0000000140415BE0(unsigned char nArg1, Object_14090E3B0* pArg2, int nArg3, Object_140415BE0_1* pArg4)
{
    void* pLocal1 = sub_000000014090E3B0(pArg2);
    unsigned int nLocal2 = 0;
    Object_140415BE0* pLocal3 = (Object_140415BE0*)DungeonGetRoomFloorTiles((Object_14090B890*)pArg2, (int*)(&nLocal2));
    for (unsigned int nLocal4 = 0; nLocal4 < nLocal2; ++nLocal4)
    {
        if (pLocal3[(unsigned long long)nLocal4].n18 & 8)
            continue;
        if (pLocal3[(unsigned long long)nLocal4].n18 & 0x20000 || g_0000000149D3B2D4 || nArg3 != 0)
            sub_0000000140413BF0(nArg1, &pLocal3[(unsigned long long)nLocal4], pLocal1, &pArg4->n08);
    }
    unsigned int nLocal5 = 0;
    Object_140415BE0_2* pLocal6 = (Object_140415BE0_2*)sub_000000014090B810(pArg2, &nLocal5);
    for (unsigned int nLocal7 = 0; nLocal7 < nLocal5; ++nLocal7)
    {
        if (pLocal6[(unsigned long long)nLocal7].n18 & 8)
            continue;
        if (pLocal6[(unsigned long long)nLocal7].n18 & 0x20000 || g_0000000149D3B2D4 || nArg3 != 0)
            sub_0000000140413BF0(nArg1, &pLocal6[(unsigned long long)nLocal7], pLocal1, &pArg4->n30);
    }
    sub_0000000140415990(pArg2, &pArg4->n58);
}
