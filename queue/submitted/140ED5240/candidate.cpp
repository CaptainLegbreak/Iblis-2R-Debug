// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140ED5240;
struct Object_140ED5240
{
    char _unk0x00[0x68];
    short n68;                              // 0x68
    short n6A;                              // 0x6A
};

// 0x0000000140ED5240
int sub_0000000140ED5240(Object_140ED5240* pArg1)
{
    int nLocal1 = 0;
    if (pArg1->n68 > 0)
    {
        nLocal1 = pArg1->n6A * 100 / pArg1->n68 - 100;
        nLocal1 = (nLocal1 > 0 ? nLocal1 : 0) < 120 ? nLocal1 > 0 ? nLocal1 : 0 : 120;
    }
    return nLocal1;
}
