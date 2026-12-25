// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143498BF0;
struct Object_143498BF0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned short* p18;                    // 0x18
};

// 0x0000000143498BF0
int sub_0000000143498BF0(Object_143498BF0* pArg1, int nArg2)
{
    if (nArg2 < pArg1->n10)
        pArg1->n0C = pArg1->n10;
    else if (nArg2 > pArg1->n14)
        pArg1->n0C = pArg1->n14;
    else
        pArg1->n0C = nArg2;
    if (pArg1->n0C < pArg1->n14)
        return pArg1->p18[pArg1->n0C];
    else
        return 0xFFFF;
}
