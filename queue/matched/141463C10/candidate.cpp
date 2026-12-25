// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141463C10;
struct Object_141463C10_1;
struct Object_141463C10_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_141463C10
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    char _unk0x11[0x197];
    int n1A8;                               // 0x1A8
    char _unk0x1AC[0x134];
    int n2E0;                               // 0x2E0
};

void* sub_0000000140562DC0(int, int);   // 0x0000000140562DC0
int sub_0000000140B15E90(void*, void*, int);   // 0x0000000140B15E90
void* sub_0000000141466640(void*, void*);   // 0x0000000141466640
void sub_0000000141469F90(void*);   // 0x0000000141469F90
void sub_000000014146A440(void*, void*);   // 0x000000014146A440

// 0x0000000141463C10
void sub_0000000141463C10(Object_141463C10* pArg1)
{
    void* pLocal1 = sub_0000000140562DC0(pArg1->n1A8 * -1, pArg1->n2E0);
    if (!pLocal1)
        return;
    pArg1->n00 = sub_0000000140B15E90(pLocal1, (void*)"TreasureData#MaxHeraldTiers", -1);
    pArg1->n04 = sub_0000000140B15E90(pLocal1, (void*)"TreasureData#BoostLevel", -1);
    pArg1->n08 = sub_0000000140B15E90(pLocal1, (void*)"TreasureData#BoundInclusiveMin", -1);
    pArg1->n0C = sub_0000000140B15E90(pLocal1, (void*)"TreasureData#BoundInclusiveMax", -1);
    int nLocal2 = sub_0000000140B15E90(pLocal1, (void*)"TreasureData#CountHeraldTiers", -1);
    sub_0000000141469F90(&pArg1->n10);
    void* pLocal3 = &pArg1->n10;
    sub_000000014146A440(pLocal3, (void*)(long long)nLocal2);
    for (int nLocal4 = 1; nLocal4 <= nLocal2; ++nLocal4)
    {
        int nLocal5 = sub_0000000140B15E90(pLocal1, (void*)"TreasureData#HeraldTreasureClassLevelBoost", nLocal4);
        int nLocal6 = sub_0000000140B15E90(pLocal1, (void*)"TreasureData#HeraldMinionTreasureClassLevelBoost", nLocal4);
        void* pLocal7 = &pArg1->n10;
        Object_141463C10_1 tLocal8;
        tLocal8.n00 = nLocal5;
        tLocal8.n04 = nLocal6;
        sub_0000000141466640(pLocal7, &tLocal8);
    }
}
