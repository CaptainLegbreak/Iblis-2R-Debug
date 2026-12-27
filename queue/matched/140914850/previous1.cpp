// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140914850;
struct Object_140914850
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};

// 0x0000000140914850
int sub_0000000140914850(Object_140914850* pArg1)
{
    if (!pArg1)
        return 0;
    Object_140914850* pLocal1 = pArg1;
    return pLocal1->n0C;
}
