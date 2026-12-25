// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C83F60;
struct Object_140C83F60
{
    char _unk0x00[0x6B8];
    unsigned char n6B8;                     // 0x6B8
};

// 0x0000000140C83F60
void sub_0000000140C83F60(Object_140C83F60* pArg1, void** pArg2)
{
    Object_140C83F60* pLocal1 = pArg1;
    *pArg2 = &pLocal1->n6B8;
}
