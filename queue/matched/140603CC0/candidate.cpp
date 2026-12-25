// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140603CC0;
struct Object_140603CC0_1;
struct Object_140603CC0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x84];
    int n88;                                // 0x88
};
struct Object_140603CC0
{
    char _unk0x00[0x8];
    Object_140603CC0_1* p08;                // 0x08
};

// 0x0000000140603CC0
void sub_0000000140603CC0(Object_140603CC0* pArg1, int nArg2, int nArg3)
{
    pArg1->p08->n00 = nArg2;
    pArg1->p08->n88 = nArg3;
}
