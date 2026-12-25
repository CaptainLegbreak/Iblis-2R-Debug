// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14340ED40)(void*, int);
struct Object_14340ED40;
struct Object_14340ED40_1;
struct Object_14340ED40_1
{
    void* p00;                              // 0x00
    Fn_14340ED40 p08;                       // 0x08
};
struct Object_14340ED40
{
    char _unk0x00[0x18];
    unsigned short* p18;                    // 0x18
};

void sub_000000014340E580(void*, unsigned int, void*);   // 0x000000014340E580
int sub_0000000143410810(unsigned short*, int, unsigned short*, int);   // 0x0000000143410810

// 0x000000014340ED40
bool sub_000000014340ED40(Object_14340ED40* pArg1, void* pArg2, int nArg3, Object_14340ED40_1* pArg4)
{
    if (!pArg1->p18 || !pArg2)
        return false;
    if (nArg3 <= 1)
        return false;
    unsigned short* pLocal1 = pArg1->p18;
    int nLocal2 = pLocal1[0];
    int nLocal3 = pLocal1[1];
    int nLocal4 = pLocal1[2];
    pLocal1 = &pLocal1[nLocal3];
    if (nArg3 > nLocal4)
        return false;
    int nLocal5 = 0;
    int nLocal6 = nLocal2;
    while (nLocal5 < nLocal6)
    {
        int nLocal7 = (nLocal5 + nLocal6) / 2;
        unsigned short* pLocal8 = &pLocal1[nLocal7 * nLocal3];
        int nLocal9 = sub_0000000143410810((unsigned short*)pArg2, nArg3, pLocal8, nLocal4);
        if (nLocal9 == 0)
        {
            nLocal7 = nLocal4;
            while (nLocal7 < nLocal3 && pLocal8[nLocal7])
            {
                int nLocal10 = pLocal8[nLocal7];
                ++nLocal7;
                int nLocal11 = nLocal10;
                if ((nLocal11 & 0xFFFFFC00) == 0xD800)
                {
                    int nLocal12 = (nLocal11 << 10) + pLocal8[nLocal7] - 0x35FDC00;
                    ++nLocal7;
                    nLocal11 = nLocal12;
                }
                pArg4->p08(pArg4->p00, nLocal11);
                sub_000000014340E580(pArg1, nLocal11, pArg4);
            }
            return true;
        }
        else if (nLocal9 < 0)
            nLocal6 = nLocal7;
        else
            nLocal5 = nLocal7 + 1;
    }
    return false;
}
