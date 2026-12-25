// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1459F71D0;
struct Object_1459F71D0
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    unsigned int* p10;                      // 0x10
};

// 0x00000001459F71D0
int sub_00000001459F71D0(Object_1459F71D0* pArg1)
{
    if (pArg1->n00 == 0)
        return 0;
    int nLocal1 = (pArg1->n00 - 1) * 28;
    unsigned int nLocal2 = pArg1->p10[pArg1->n00 - 1];
    while (nLocal2 > 0)
    {
        ++nLocal1;
        nLocal2 >>= 1;
    }
    return nLocal1;
}
