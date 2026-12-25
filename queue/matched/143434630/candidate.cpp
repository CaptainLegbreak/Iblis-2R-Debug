// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143434630;
struct Object_143434630
{
    char _unk0x00[0x18];
    unsigned short n18;                     // 0x18
};

// 0x0000000143434630
int sub_0000000143434630(Object_143434630* pArg1, int nArg2, unsigned short nArg3)
{
    return nArg2 + nArg3 - (pArg1->n18 - 65);
}
