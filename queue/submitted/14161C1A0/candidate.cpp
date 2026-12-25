// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FB2290;
struct Object_140FB2290
{
    char _unk0x00[0x7D8];
    unsigned char an7D8[1];                 // 0x7D8
    char _unk0x7D9[0xF];
    int n7E8;                               // 0x7E8
};

int sub_0000000140FB2290(Object_140FB2290*);   // 0x0000000140FB2290

// 0x000000014161C1A0
unsigned char sub_000000014161C1A0(Object_140FB2290* pArg1, unsigned char nArg2)
{
    if (nArg2)
    {
        for (int nLocal1 = sub_0000000140FB2290(pArg1) + 1; nLocal1 < pArg1->n7E8; ++nLocal1)
        {
            if (pArg1->an7D8[nLocal1])
                return 1;
        }
    }
    else
    {
        for (int nLocal2 = sub_0000000140FB2290(pArg1) - 1; nLocal2 >= 0; --nLocal2)
        {
            if (pArg1->an7D8[nLocal2])
                return 1;
        }
    }
    return 0;
}
