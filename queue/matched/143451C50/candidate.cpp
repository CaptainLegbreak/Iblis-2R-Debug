// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143451C50;
struct Object_143451C50
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    int* p18;                               // 0x18
};

// 0x0000000143451C50
int sub_0000000143451C50(Object_143451C50* pArg1)
{
    int nLocal1 = 0;
    if (pArg1->n08 > 0)
    {
        --pArg1->n08;
        nLocal1 = pArg1->p18[pArg1->n08];
    }
    return nLocal1;
}
