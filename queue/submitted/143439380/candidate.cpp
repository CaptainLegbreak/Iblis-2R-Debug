// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143439380;
struct Object_143439380
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    int* p18;                               // 0x18
};

// 0x0000000143439380
void sub_0000000143439380(Object_143439380* pArg1, int nArg2)
{
    if (nArg2 >= 0)
    {
        for (int nLocal1 = nArg2; nLocal1 < pArg1->n08 - 1; ++nLocal1)
        {
            pArg1->p18[nLocal1] = pArg1->p18[nLocal1 + 1];
        }
        --pArg1->n08;
    }
}
