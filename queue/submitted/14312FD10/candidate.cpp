// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14312FD10;
struct Object_14312FD10_1;
struct Object_14312FD10_2;
struct Object_14312FD10_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_14312FD10_1
{
    void* _unk0x00[2];
};
struct Object_14312FD10
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
};

void* sub_0000000142CC0070(void*, void*, float, int);   // 0x0000000142CC0070

// 0x000000014312FD10
void* sub_000000014312FD10(void* pArg1, Object_14312FD10_2* pArg2, void* pArg3, float fArg4)
{
    Object_14312FD10 tLocal1;
    Object_14312FD10_1 tLocal2;
    tLocal1 = *(Object_14312FD10*)sub_0000000142CC0070(&tLocal2, pArg3, fArg4, 0);
    int nLocal3 = tLocal1.n00 / 2;
    int nLocal4 = tLocal1.n04 / 2;
    pArg2->n00 = nLocal3;
    pArg2->n04 = nLocal4;
    pArg2->n08 = 1;
    return pArg2;
}
