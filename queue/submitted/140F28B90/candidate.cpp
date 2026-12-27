// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F28B90;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x190];
    unsigned char n190;                     // 0x190
};
struct Object_140F28B90
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x1];
    unsigned char n0D;                      // 0x0D
    char _unk0x0E[0x2];
    unsigned char n10;                      // 0x10
};
struct D2QuestDataStrc
{
    char _unk0x00[0x13];
    unsigned char n13;                      // 0x13
    unsigned char fState;                   // 0x14
    char _unk0x15[0x7];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char tState;               // 0x20
};

void* sub_000000014090BC00(void*, int, int);   // 0x000000014090BC00
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_0000000140BA3D00(void*, void*);   // 0x0000000140BA3D00
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
// iblis: differs the pointer types here are ours, and the code is the same
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
int sub_0000000140F282F0(void*, void*, void*);   // 0x0000000140F282F0
// iblis: differs the pointer types here are ours, and the code is the same

// 0x0000000140F28B90
bool sub_0000000140F28B90(D2GameStrc* pArg1, D2QuestDataStrc* pArg2)
{
    Object_140F28B90* pLocal1 = (Object_140F28B90*)(&pArg2->tState);
    if (pArg2->fState == 4 && pArg2->n13 != 4 && pArg2->n13 != 13)
    {
        pArg2->nStatusFlags = 0;
        QUESTS_UnitIterate(pArg2, 3, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F282F0, true);
    }
    if (pLocal1->n10)
    {
        pLocal1->n10 = 0;
        int nLocal2 = pLocal1->n08;
        int nLocal3 = pLocal1->n04;
        void* pLocal4 = &pArg1->n190;
        void* pLocal5 = *(void**)sub_0000000140BA3D00(pLocal4, (void*)3);
        void* pLocal6 = sub_000000014090BC00(pLocal5, nLocal3, nLocal2);
        if (pLocal6)
        {
            void* pLocal7 = sub_0000000140CA3EF0(pArg1, pLocal6, pLocal1->n04, pLocal1->n08, 406, 8, -1, 0);
            if (!pLocal7)
            {
                pLocal7 = sub_0000000140CA3EF0(pArg1, pLocal6, pLocal1->n04, pLocal1->n08, 406, 8, 3, 0);
                if (!pLocal7)
                    sub_0000000140CA3EF0(pArg1, pLocal6, pLocal1->n04, pLocal1->n08, 406, 8, 5, 0);
            }
        }
    }
    pLocal1->n0D = 0;
    return true;
}
