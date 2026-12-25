// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DA0860;
struct Object_140DA0860
{
    int an00[1];                            // 0x00
    char _unk0x04[0x7C];
    unsigned short n80;                     // 0x80
};

// 0x0000000140DA0860
int sub_0000000140DA0860(Object_140DA0860* pArg1, int nArg2)
{
    for (int nLocal1 = 0; nLocal1 < pArg1->n80; ++nLocal1)
    {
        if (pArg1->an00[nLocal1] == nArg2)
        {
            if (nLocal1 != pArg1->n80 - 1)
                pArg1->an00[nLocal1] = pArg1->an00[pArg1->n80 - 1];
            --pArg1->n80;
            return 1;
        }
    }
    return 0;
}
