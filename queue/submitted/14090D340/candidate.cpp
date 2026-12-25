// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090D340;
struct Object_14090D340
{
    char _unk0x00[0x54];
    int n54;                                // 0x54
};

// 0x000000014090D340
int sub_000000014090D340(Object_14090D340* pArg1)
{
    Object_14090D340* pLocal1 = pArg1;
    return pLocal1->n54 & 4;
}
