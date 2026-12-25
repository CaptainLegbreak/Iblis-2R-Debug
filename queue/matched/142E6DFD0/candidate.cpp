// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E6DFD0;
struct Object_142E6DFD0_1;
struct Object_142E6DFD0_1
{
    char _unk0x00[0xC];
};
struct Object_142E6DFD0
{
    char _unk0x00[0x110];
    Object_142E6DFD0_1 t110;                // 0x110
    char _unk0x11C[0x55];
    unsigned char n171;                     // 0x171
};

// 0x0000000142E6DFD0
void sub_0000000142E6DFD0(Object_142E6DFD0* pArg1, Object_142E6DFD0_1* pArg2)
{
    pArg1->t110 = *pArg2;
    pArg1->n171 = 1;
}
