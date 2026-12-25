// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14318D2E0;
struct Object_14318D2E0_1;
struct Object_14318D2E0_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_14318D2E0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};

bool sub_0000000143195620(void*);   // 0x0000000143195620
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014318D2E0
int sub_000000014318D2E0(Object_14318D2E0_1* pArg1, Object_14318D2E0* pArg2)
{
    if (!sub_0000000143195620(pArg2))
        return 0;
    int nLocal1 = pArg2->n18;
    int nLocal2 = pArg1->n04 + nLocal1;
    return nLocal2;
}
