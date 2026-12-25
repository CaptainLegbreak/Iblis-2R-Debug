// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CB98F0;
struct Object_142CB98F0_1;
struct Object_142CB98F0_2;
struct Object_142CB98F0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_142CB98F0_1
{
    void* _unk0x00[2];
};
struct Object_142CB98F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
};

void* sub_0000000142CC0070(void*, void*, float, int);   // 0x0000000142CC0070
int sub_0000000142CC4D60(int, int);   // 0x0000000142CC4D60

// 0x0000000142CB98F0
void* sub_0000000142CB98F0(void* pArg1, Object_142CB98F0_2* pArg2, void* pArg3, float fArg4, int nArg5)
{
    Object_142CB98F0 tLocal1;
    Object_142CB98F0_1 tLocal2;
    tLocal1 = *(Object_142CB98F0*)sub_0000000142CC0070(&tLocal2, pArg3, fArg4, 0);
    pArg2->n00 = sub_0000000142CC4D60(tLocal1.n00, nArg5);
    pArg2->n04 = sub_0000000142CC4D60(tLocal1.n04, nArg5);
    pArg2->n08 = 1;
    return pArg2;
}
