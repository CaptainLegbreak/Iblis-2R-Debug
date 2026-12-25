// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D83190;
struct Object_140D83190_1;
struct Object_140D83190_2;
struct ROOM;
struct Object_140D83190_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
    Object_140D83190_2* p20;                // 0x20
};
struct Object_140D83190_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x18];
};
struct Object_140D83190
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
    char _unk0x107[0xB1];
    unsigned char n1B8;                     // 0x1B8
};

void* sub_000000014090B9F0(void*, void*);   // 0x000000014090B9F0
int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
bool DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
void sub_0000000140D85DA0(void*, void*);   // 0x0000000140D85DA0
void* sub_0000000140D86240(void*, void*);   // 0x0000000140D86240
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140D83190
void sub_0000000140D83190(Object_140D83190* pArg1, ROOM* pArg2, void** pArg3, void** pArg4)
{
    *pArg3 = nullptr;
    *pArg4 = nullptr;
    int nLocal1 = DUNGEON_GetLevelIdFromRoom(pArg2);
    unsigned char nLocal2 = pArg1->n106;
    int nLocal3 = DrlgGetActNum(nLocal2, nLocal1);
    Object_140D83190_1 tLocal4;
    sub_000000014090B9F0(pArg2, &tLocal4);
    void* pLocal5 = &pArg1->n1B8;
    Object_140D83190_2* pLocal6 = *(Object_140D83190_2**)sub_0000000140D86240(pLocal5, (void*)(long long)nLocal3);
    Object_140D83190_2* pLocal7 = nullptr;
    while (pLocal6)
    {
        if (tLocal4.n00 > pLocal6->n00)
            return;
        if (tLocal4.n00 == pLocal6->n00 && tLocal4.n04 == pLocal6->n04)
            break;
        pLocal7 = pLocal6;
        pLocal6 = pLocal6->p20;
    }
    if (!pLocal6)
        return;
    if (pLocal7)
        pLocal7->p20 = pLocal6->p20;
    else
    {
        Object_140D83190_2* pLocal8 = pLocal6->p20;
        void* pLocal9 = &pArg1->n1B8;
        *(Object_140D83190_2**)sub_0000000140D86240(pLocal9, (void*)(long long)nLocal3) = pLocal8;
    }
    *pArg3 = pLocal6->p18;
    *pArg4 = pLocal6->p08;
    void* pLocal10 = sub_0000000141A00380();
    sub_0000000140D85DA0(pLocal10, pLocal6);
}
