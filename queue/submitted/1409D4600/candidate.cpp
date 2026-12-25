// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409D4600;
struct Object_1409D4600
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

// 0x00000001409D4600
int sub_00000001409D4600(void* pArg1, Object_1409D4600* pArg2)
{
    if (!pArg1 || !pArg2)
        return 0;
    Object_1409D4600* pLocal1 = pArg2;
    return pLocal1->n10;
}
