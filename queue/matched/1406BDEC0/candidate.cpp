// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406BDEC0;
struct Object_1406BDEC0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

// 0x00000001406BDEC0
void sub_00000001406BDEC0(Object_1406BDEC0* pArg1, int nArg2, int nArg3)
{
    pArg1->n08 = nArg2;
    pArg1->n0C = nArg3;
}
