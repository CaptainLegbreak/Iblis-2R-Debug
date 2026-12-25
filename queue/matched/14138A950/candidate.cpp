// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14138A950;
struct Object_14138A950
{
    char _unk0x00[0x148];
    unsigned char n148;                     // 0x148
};

void sub_0000000141393920(void*, void*);   // 0x0000000141393920

// 0x000000014138A950
unsigned char sub_000000014138A950(Object_14138A950* pArg1, unsigned char nArg2)
{
    Object_14138A950* pLocal1 = pArg1;
    sub_0000000141393920(pLocal1, &pArg1->n148);
    return 1;
}
