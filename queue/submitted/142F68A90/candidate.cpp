// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F68A90;
struct Object_142F68A90
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void sub_0000000142F686B0(void*);   // 0x0000000142F686B0

// 0x0000000142F68A90
void sub_0000000142F68A90(Object_142F68A90* pArg1, unsigned char nArg2)
{
    pArg1->n10 = nArg2;
    sub_0000000142F686B0(pArg1);
}
