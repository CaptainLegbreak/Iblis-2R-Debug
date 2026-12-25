// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E6E1D0;
struct Object_142E6E1D0
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
    char _unk0x16C[0x4];
    unsigned char n170;                     // 0x170
};

// 0x0000000142E6E1D0
void sub_0000000142E6E1D0(Object_142E6E1D0* pArg1, int nArg2)
{
    pArg1->n168 = nArg2;
    pArg1->n170 = 1;
}
