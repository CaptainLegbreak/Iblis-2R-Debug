// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14050EF80;
struct Object_14050EF80
{
    char _unk0x00[0x8A];
    unsigned char n8A;                      // 0x8A
};

// 0x000000014050EF80
int sub_000000014050EF80(Object_14050EF80* pArg1)
{
    Object_14050EF80* pLocal1 = pArg1;
    if (!pArg1)
        return 0;
    return (int)(&pLocal1->n8A);
}
