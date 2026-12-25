// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14050EF40;
struct Object_14050EF40
{
    char _unk0x00[0x88];
    unsigned short n88;                     // 0x88
};

// 0x000000014050EF40
int sub_000000014050EF40(Object_14050EF40* pArg1)
{
    Object_14050EF40* pLocal1 = pArg1;
    if (!pArg1)
        return 0;
    return pLocal1->n88;
}
