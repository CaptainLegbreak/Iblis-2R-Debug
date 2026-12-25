// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144F21640;
struct compile_data;
struct Object_144F21640
{
    unsigned char n00;                      // 0x00
};
struct compile_data
{
    char _unk0x00[0x8];
    unsigned char* p08;                     // 0x08
};

extern unsigned int _pcre_ucd_caseless_sets[];   // 0x000000014935F1F0
int sub_0000000144F19720(unsigned char*, unsigned char**, int, compile_data*, unsigned int const*, unsigned int);   // 0x0000000144F19720
int sub_0000000144F213D0(void*, int, void*, void*);   // 0x0000000144F213D0
unsigned int _pcre_ord2utf(unsigned int, unsigned char*);   // 0x0000000144F64F50

// 0x0000000144F21640
int sub_0000000144F21640(unsigned char* pArg1, Object_144F21640** pArg2, int nArg3, compile_data* pArg4, unsigned int nArg5, unsigned int nArg6)
{
    unsigned int nLocal1 = nArg6 <= 255 ? nArg6 : 255;
    int nLocal2 = 0;
    unsigned int nLocal3;
    if (nArg3 & 1)
    {
        if (nArg3 & 0x800)
        {
            nArg3 &= -2;
            nLocal3 = nArg5;
            int nLocal4;
            unsigned int nLocal5;
            unsigned int nLocal6;
            while ((nLocal4 = sub_0000000144F213D0(&nLocal3, nArg6, &nLocal6, &nLocal5)) >= 0)
            {
                if (nLocal4 > 0)
                    nLocal2 += sub_0000000144F19720(pArg1, (unsigned char**)pArg2, nArg3, pArg4, (unsigned int const*)(&_pcre_ucd_caseless_sets[nLocal4]), nLocal6);
                else if (nLocal6 >= nArg5 && nLocal5 <= nArg6)
                    continue;
                else if (nLocal6 < nArg5 && nLocal5 >= nArg5 - 1)
                    nArg5 = nLocal6;
                else if (nLocal5 > nArg6 && nLocal6 <= nArg6 + 1)
                {
                    nArg6 = nLocal5;
                    if (nArg6 > nLocal1)
                        nLocal1 = nArg6 <= 255 ? nArg6 : 255;
                }
                else
                    nLocal2 += sub_0000000144F21640(pArg1, pArg2, nArg3, pArg4, nLocal6, nLocal5);
            }
        }
        else
        {
            nLocal3 = nArg5;
            for (; nLocal3 <= nLocal1; ++nLocal3)
            {
                pArg1[pArg4->p08[(unsigned long long)nLocal3] / 8] |= 1 << (pArg4->p08[(unsigned long long)nLocal3] & 7);
                ++nLocal2;
            }
        }
    }
    if (!(nArg3 & 0x800) && nArg6 > 255)
        nArg6 = 255;
    nLocal3 = nArg5;
    for (; nLocal3 <= nLocal1; ++nLocal3)
    {
        pArg1[(unsigned long long)(nLocal3 / 8)] |= 1 << (nLocal3 & 7);
        ++nLocal2;
    }
    if (nArg5 <= 255)
        nArg5 = 256;
    if (nArg6 >= nArg5)
    {
        Object_144F21640* pLocal7 = *pArg2;
        if (nArg3 & 0x800)
        {
            if (nArg5 < nArg6)
            {
                pLocal7->n00 = 2;
                ++pLocal7;
                pLocal7 = (Object_144F21640*)((long long)pLocal7 + (unsigned long long)_pcre_ord2utf(nArg5, (unsigned char*)pLocal7));
                pLocal7 = (Object_144F21640*)((long long)pLocal7 + (unsigned long long)_pcre_ord2utf(nArg6, (unsigned char*)pLocal7));
            }
            else if (nArg5 == nArg6)
            {
                pLocal7->n00 = 1;
                ++pLocal7;
                pLocal7 = (Object_144F21640*)((long long)pLocal7 + (unsigned long long)_pcre_ord2utf(nArg5, (unsigned char*)pLocal7));
            }
        }
        *pArg2 = pLocal7;
    }
    return nLocal2;
}
