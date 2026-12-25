// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143498810;
struct Object_143498810
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned short* p18;                    // 0x18
};

// 0x0000000143498810
int sub_0000000143498810(Object_143498810* pArg1)
{
    pArg1->n0C = pArg1->n10;
    if (pArg1->n0C < pArg1->n14)
    {
        unsigned short nLocal1 = pArg1->p18[pArg1->n0C];
        ++pArg1->n0C;
        return nLocal1;
    }
    else
        return 0xFFFF;
}
