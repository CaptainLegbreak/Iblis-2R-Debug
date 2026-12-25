// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14340E250;
struct Object_14340E250
{
    char _unk0x00[0x10];
    short* p10;                             // 0x10
    char _unk0x18[0x8];
    unsigned short* p20;                    // 0x20
    char _unk0x28[0x10];
    int n38;                                // 0x38
    char _unk0x3C[0x10];
    int n4C;                                // 0x4C
    int n50;                                // 0x50
};

extern unsigned char g_00000001481D3210[];   // 0x00000001481D3210

// 0x000000014340E250
int sub_000000014340E250(Object_14340E250* pArg1, unsigned int nArg2, int nArg3)
{
    unsigned short* pLocal1 = pArg1->p20;
    int nLocal2;
    if (nArg2 < 0xD800)
        nLocal2 = pArg1->p20[(int)nArg2 >> 5] * 4 + (nArg2 & 0x1F);
    else
    {
        int nLocal3;
        if (nArg2 <= 0xFFFF)
        {
            unsigned short* pLocal4 = pArg1->p20;
            nLocal3 = pLocal4[((int)nArg2 <= 0xDBFF ? 320 : 0) + ((int)nArg2 >> 5)] * 4 + (nArg2 & 0x1F);
        }
        else
            nLocal3 = nArg2 > 0x10FFFF ? pArg1->n38 + 128 : (int)nArg2 >= pArg1->n4C ? pArg1->n50 : pArg1->p20[pArg1->p20[((int)nArg2 >> 11) + 0x820] + ((int)nArg2 >> 5 & 0x3F)] * 4 + (nArg2 & 0x1F);
        nLocal2 = nLocal3;
    }
    unsigned short nLocal5 = pLocal1[nLocal2];
    if (!(nLocal5 & 0x10))
    {
        if ((nLocal5 & 3) >= 2)
            nArg2 += (short)nLocal5 >> 7;
    }
    else
    {
        unsigned short* pLocal6 = (unsigned short*)(&pArg1->p10[nLocal5 >> 5]);
        unsigned short nLocal7 = *pLocal6;
        ++pLocal6;
        unsigned short nLocal8 = nLocal7;
        if (nLocal8 & 0x8000)
        {
            if (!(nArg3 & 0xFF))
            {
                if (nArg2 == 73)
                    return 105;
                else if (nArg2 == 304)
                    return nArg2;
            }
            else if (nArg2 == 73)
                return 305;
            else if (nArg2 == 304)
                return 105;
        }
        int nLocal9;
        if (nLocal8 & 2)
            nLocal9 = 1;
        else if (nLocal8 & 1)
            nLocal9 = 0;
        else
            return nArg2;
        if (!(nLocal8 & 0x100))
        {
            pLocal6 = &pLocal6[(unsigned long long)(unsigned int)g_00000001481D3210[nLocal8 & (1 << nLocal9) - 1]];
            nArg2 = *pLocal6;
        }
        else
        {
            pLocal6 = &pLocal6[g_00000001481D3210[nLocal8 & (1 << nLocal9) - 1] << 1];
            unsigned int nLocal10 = *pLocal6;
            ++pLocal6;
            nArg2 = nLocal10;
            nArg2 = nArg2 << 16 | *pLocal6;
        }
    }
    return nArg2;
}
