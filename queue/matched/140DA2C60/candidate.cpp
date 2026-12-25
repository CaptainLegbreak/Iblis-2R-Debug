// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DA2C60;
struct Object_140DA2C60
{
    char _unk0x00[0x2];
    short an02[1];                          // 0x02
};

int sub_0000000140E08CC0(void*, unsigned short);   // 0x0000000140E08CC0

// 0x0000000140DA2C60
int sub_0000000140DA2C60(void* pArg1, Object_140DA2C60* pArg2, short* pArg3, int nArg4)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = 0;
    for (; nLocal3 < 12; ++nLocal3)
    {
        pArg2->an02[nLocal3] = -1;
    }
    nLocal3 = 0;
    for (; nLocal3 < nArg4; ++nLocal3)
    {
        if (sub_0000000140E08CC0(pArg1, pArg3[nLocal3]))
        {
            pArg2->an02[nLocal1] = pArg3[nLocal3];
            ++nLocal1;
            nLocal2 = 1;
        }
    }
    return nLocal2;
}
