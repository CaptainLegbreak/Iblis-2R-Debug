// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14050EFC0;
struct Object_14050EFC0
{
    char _unk0x00[0x8E];
    unsigned char n8E;                      // 0x8E
};

// 0x000000014050EFC0
int sub_000000014050EFC0(Object_14050EFC0* pArg1)
{
    Object_14050EFC0* pLocal1 = pArg1;
    if (!pArg1)
        return 0;
    return (int)(&pLocal1->n8E);
}
