// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2CoordStrc;
struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140EA3C60;
struct ROOM;
struct Object_140EA3C60
{
    char _unk0x00[0x3C];
    unsigned char n3C;                      // 0x3C
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                     // 0x190
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};

ROOM* sub_000000014090BF60(unsigned char, void*, int, int, void*, void*, int);   // 0x000000014090BF60
ROOM* COLLISION_FindFreeSpot(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A369C0
void sub_0000000140B99740(void*, void*);   // 0x0000000140B99740
void* sub_0000000140BA3D00(void*, void*);   // 0x0000000140BA3D00
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140EA3C60
int sub_0000000140EA3C60(D2GameStrc* pArg1, D2CoordStrc* pArg2, ROOM** pArg3)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1, 13);
    Object_140EA3C60* pLocal2;
    if (pLocal1 && (pLocal2 = (Object_140EA3C60*)(&pLocal1->n20))->n3C == 1)
    {
        void* pLocal3 = &pArg1->n190;
        void* pLocal4 = *(void**)sub_0000000140BA3D00(pLocal3, (void*)1);
        unsigned char nLocal5 = pArg1->nDataSet;
        int nLocal6;
        int nLocal7;
        ROOM* pLocal8 = sub_000000014090BF60(nLocal5, pLocal4, 40, 12, &nLocal7, &nLocal6, 3);
        if (pLocal8)
            sub_0000000140B99740(pArg1, pLocal8);
        if (!pLocal8)
            return 0;
        pLocal8 = COLLISION_FindFreeSpot(pLocal8, pArg2, 3, 0xBE11, 7);
        if (pLocal8)
        {
            pArg2->nX = nLocal7;
            pArg2->nY = nLocal6;
            *pArg3 = pLocal8;
            return 1;
        }
    }
    return 0;
}
