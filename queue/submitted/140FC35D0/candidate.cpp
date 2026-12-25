// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FC35D0;
struct Object_140FC35D0
{
    char _unk0x00[0x14C8];
    int n14C8;                              // 0x14C8
    int n14CC;                              // 0x14CC
};

// 0x0000000140FC35D0
void sub_0000000140FC35D0(Object_140FC35D0* pArg1, int nArg2, int nArg3)
{
    pArg1->n14CC = nArg2;
    pArg1->n14C8 = nArg3;
}
