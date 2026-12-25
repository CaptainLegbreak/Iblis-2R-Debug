// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419A5830;
struct Object_1419A5830_1;
struct Object_1419A5830_1
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x4];
};
struct Object_1419A5830
{
    char _unk0x00[0x3C];
};

void* sub_000000014199BF10(void*);   // 0x000000014199BF10
int sub_000000014199BF30(void*, void*);   // 0x000000014199BF30

// 0x00000001419A5830
int sub_00000001419A5830(void* pArg1, Object_1419A5830* pArg2)
{
    Object_1419A5830* pLocal1 = pArg2;
    Object_1419A5830_1 tLocal2;
    sub_000000014199BF30(&tLocal2, &pLocal1);
    Object_1419A5830* pLocal3 = (Object_1419A5830*)sub_000000014199BF10(&tLocal2);
    int nLocal4 = (int)(pLocal1 - pLocal3);
    if (tLocal2.n20 != 0)
        nLocal4 += 60;
    return nLocal4;
}
