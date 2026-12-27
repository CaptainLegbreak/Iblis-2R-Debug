// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2MonsterRegionListStrc;
struct D2MonsterRegionStrc;
struct D2GameStrc;
struct ROOM;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x47];
    void* ap1D8[1];                         // 0x1D8
};
struct D2MonsterRegionStrc
{
    unsigned char nAct;                 // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    char _unk0x10[0x2A8];
    int n2B8;                               // 0x2B8
};

extern int g_00000001499C32B0;   // 0x00000001499C32B0
// iblis: differs the pointer types here are ours, and the code is the same
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the pointer types here are ours, and the code is the same
int sub_000000014090C740(void*);   // 0x000000014090C740
int DUNGEON_GetNumberOfPopulatedRoomsInLevel(unsigned char, void*, int);   // 0x000000014090D4E0
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_0000000140BA3D00(void*, void*);   // 0x0000000140BA3D00
// iblis: differs the pointer types here are ours, and the code is the same
D2MonsterRegionStrc* sub_0000000140D89DA0(D2MonsterRegionListStrc*, int);   // 0x0000000140D89DA0
int sub_0000000140F26210(void*);   // 0x0000000140F26210
// iblis: differs the pointer types here are ours, and the code is the same

// 0x0000000140D8DDA0
int sub_0000000140D8DDA0(D2GameStrc* pArg1, ROOM* pArg2)
{
    if (g_00000001499C32B0 == 0)
        return 0;
    D2MonsterRegionStrc* pLocal1 = sub_0000000140D89DA0((D2MonsterRegionListStrc*)(&pArg1->ap1D8[0]), RoomGetLevelID(pArg2));
    if (!pLocal1)
        return 0;
    ++pLocal1->n04;
    int nLocal2 = sub_000000014090C740(pArg2);
    if (nLocal2 == 0)
        return 0;
    if (pLocal1->n0C < 0)
    {
        void* pLocal3 = &pArg1->n190;
        void* pLocal4 = *(void**)sub_0000000140BA3D00(pLocal3, (void*)(unsigned long long)(unsigned int)pLocal1->nAct);
        unsigned char nLocal5 = pArg1->gameVersion;
        pLocal1->n0C = DUNGEON_GetNumberOfPopulatedRoomsInLevel(nLocal5, pLocal4, nLocal2);
    }
    if (pLocal1->n2B8 == 0)
        return 0;
    int nLocal6 = pLocal1->n0C;
    if (nLocal6 == 0)
        return 0;
    if (RoomGetLevelID(pArg2) == 108 && sub_0000000140F26210(pArg1))
        return 0;
    return 1;
}
