// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14050BD80;
struct Object_14050BD80
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};

// 0x000000014050BD80
int sub_000000014050BD80(Object_14050BD80* pArg1)
{
    Object_14050BD80* pLocal1 = pArg1;
    if (pLocal1)
        return pLocal1->n48;
    return -1;
}
