// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C57C0;
struct Object_1442C57C0
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};

// 0x00000001442C57C0
unsigned char sub_00000001442C57C0(Object_1442C57C0* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = nArg2 < nArg3 ? nArg2 : nArg3;
    return (unsigned char)(pArg1->n02 < nLocal1 ? pArg1->n02 : nLocal1);
}
