// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14450A080;
struct Object_14450A080
{
    int an00[1];                            // 0x00
    char _unk0x04[0xC];
};

extern Object_14450A080 g_0000000148A4B000[];   // 0x0000000148A4B000

// 0x000000014450A080
int sub_000000014450A080(unsigned char* pArg1, int nArg2, int nArg3, unsigned char nArg4)
{
    int nLocal1 = (nArg2 & 7) >> 1;
    int nLocal2 = (nArg3 & 7) >> 1;
    int nLocal3 = 0;
    if (nArg4 == 12)
        nLocal3 = pArg1[0];
    else if (nArg4 == 11)
    {
        if (!(nArg3 & 7) && !(nArg2 & 7))
            nLocal3 = pArg1[1];
        else if (!(nArg3 & 7) && nArg2 & 7)
            nLocal3 = pArg1[2];
    }
    else if (nArg4 == 10)
    {
        if (!(nArg3 & 7) && !(nArg2 & 7))
            nLocal3 = pArg1[3];
        else if (nArg3 & 7 && !(nArg2 & 7))
            nLocal3 = pArg1[4];
    }
    else if (nArg4 == 9)
    {
        if (!(nArg3 & 7) && !(nArg2 & 7))
            nLocal3 = pArg1[5];
        else if (nArg3 & 7 && !(nArg2 & 7))
            nLocal3 = pArg1[6];
        else if (!(nArg3 & 7) && nArg2 & 7)
            nLocal3 = pArg1[7];
        else if (nArg3 & 7 && nArg2 & 7)
            nLocal3 = pArg1[8];
    }
    else if (nArg4 == 6)
        nLocal3 = pArg1[(&g_0000000148A4B000[nLocal1])->an00[nLocal2]];
    else if (nArg4 == 8)
    {
        int nLocal4 = (nArg3 + 2 & 7) >> 1;
        nLocal3 = pArg1[(&g_0000000148A4B000[nLocal1])->an00[nLocal2]] && pArg1[(&g_0000000148A4B000[nLocal1])->an00[nLocal4]] ? 1 : 0;
    }
    else if (nArg4 == 7)
    {
        int nLocal5 = (nArg2 + 2 & 7) >> 1;
        nLocal3 = pArg1[(&g_0000000148A4B000[nLocal1])->an00[nLocal2]] && pArg1[(&g_0000000148A4B000[nLocal5])->an00[nLocal2]] ? 1 : 0;
    }
    return nLocal3;
}
