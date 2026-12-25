// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14050BED0;
struct Object_14050BED0
{
    char _unk0x00[0x5C];
    int n5C;                                // 0x5C
};

// 0x000000014050BED0
int sub_000000014050BED0(Object_14050BED0* pArg1)
{
    Object_14050BED0* pLocal1 = pArg1;
    if (pLocal1)
        return pLocal1->n5C;
    return 0;
}
