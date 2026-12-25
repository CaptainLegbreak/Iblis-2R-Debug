// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090D7C0;
struct Object_14090D7C0
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};

// 0x000000014090D7C0
int sub_000000014090D7C0(Object_14090D7C0* pArg1)
{
    Object_14090D7C0* pLocal1 = pArg1;
    if (!pArg1)
        return 0;
    return pLocal1->n44;
}
