// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2MonsterRegionListStrc;
struct D2MonsterRegionStrc;
struct Object_140D8DDA0;
struct ROOM;
struct Object_140D8DDA0
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x47];
    void* ap1D8[1];                         // 0x1D8
};
struct D2MonsterRegionStrc
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    char _unk0x10[0x2A8];
    int n2B8;                               // 0x2B8
};

extern int g_00000001499C32B0;   // 0x00000001499C32B0
int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
int sub_000000014090C740(void*);   // 0x000000014090C740
int sub_000000014090D4E0(unsigned char, void*, int);   // 0x000000014090D4E0
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_0000000140BA3D00(void*, void*);   // 0x0000000140BA3D00
D2MonsterRegionStrc* sub_0000000140D89DA0(D2MonsterRegionListStrc*, int);   // 0x0000000140D89DA0
int sub_0000000140F26210(void*);   // 0x0000000140F26210

// 0x0000000140D8DDA0
int sub_0000000140D8DDA0(Object_140D8DDA0* pArg1, ROOM* pArg2)
{
    if (g_00000001499C32B0 == 0)
        return 0;
    D2MonsterRegionStrc* pLocal1 = sub_0000000140D89DA0((D2MonsterRegionListStrc*)(&pArg1->ap1D8[0]), DUNGEON_GetLevelIdFromRoom(pArg2));
    if (!pLocal1)
        return 0;
    ++pLocal1->n04;
    int nLocal2 = sub_000000014090C740(pArg2);
    if (nLocal2 == 0)
        return 0;
    if (pLocal1->n0C < 0)
    {
        void* pLocal3 = &pArg1->n190;
        void* pLocal4 = *(void**)sub_0000000140BA3D00(pLocal3, (void*)(unsigned long long)(unsigned int)pLocal1->n00);
        unsigned char nLocal5 = pArg1->n106;
        pLocal1->n0C = sub_000000014090D4E0(nLocal5, pLocal4, nLocal2);
    }
    if (pLocal1->n2B8 == 0)
        return 0;
    int nLocal6 = pLocal1->n0C;
    if (nLocal6 == 0)
        return 0;
    if (DUNGEON_GetLevelIdFromRoom(pArg2) == 108 && sub_0000000140F26210(pArg1))
        return 0;
    return 1;
}
