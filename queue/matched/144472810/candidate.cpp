// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144472810;
struct Object_144472810
{
    char _unk0x00[0x29168];
    int n29168;                             // 0x29168
    int n2916C;                             // 0x2916C
    int n29170;                             // 0x29170
    int n29174;                             // 0x29174
    char _unk0x29178[0x89260];
    int nB23D8;                             // 0xB23D8
    int nB23DC;                             // 0xB23DC
    unsigned char* pB23E0;                  // 0xB23E0
};

// 0x0000000144472810
int sub_0000000144472810(Object_144472810* pArg1, unsigned char* pArg2, int nArg3, int nArg4)
{
    if (nArg3 == pArg1->n29168 && nArg4 == pArg1->n29170)
    {
        unsigned char* pLocal1 = pArg1->pB23E0;
        int nLocal2 = pArg1->n2916C;
        int nLocal3 = pArg1->n29174;
        pArg1->nB23DC = 1;
        if (pArg2)
        {
            for (int nLocal4 = 0; nLocal4 < nLocal2; ++nLocal4)
            {
                for (int nLocal5 = 0; nLocal5 < nLocal3; ++nLocal5)
                {
                    pLocal1[nLocal4 * nLocal3 + nLocal5] = (unsigned char)(pArg2[(nLocal4 >> 1) * nArg4 + (nLocal5 >> 1)] ? 0 : 7);
                }
            }
            pArg1->nB23D8 = 1;
        }
        else
            pArg1->nB23D8 = 0;
        return 0;
    }
    else
        return -1;
}
