// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C83360;
struct Object_140C83360
{
    char _unk0x00[0xE];
    unsigned short n0E;                     // 0x0E
};

// 0x0000000140C83360
int sub_0000000140C83360(Object_140C83360* pArg1, unsigned short nArg2)
{
    Object_140C83360* pLocal1 = pArg1;
    return pLocal1->n0E & nArg2;
}
