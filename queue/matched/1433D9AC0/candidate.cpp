// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433D9AC0;
struct Object_1433D9AC0
{
    void* p00;                              // 0x00
    short n08;                              // 0x08
};

extern char g_0000000145D23650[];   // 0x0000000145D23650
void* sub_0000000140C5D540(void*);   // 0x0000000140C5D540
char sub_00000001433DBA10(void*, int);   // 0x00000001433DBA10
void* sub_00000001433DDC10(void*);   // 0x00000001433DDC10
void sub_00000001433DE310(void*, int);   // 0x00000001433DE310

// 0x00000001433D9AC0
void* sub_00000001433D9AC0(Object_1433D9AC0* pArg1, int nArg2, unsigned int nArg3, int nArg4)
{
    sub_0000000140C5D540(pArg1);
    pArg1->p00 = g_0000000145D23650;
    pArg1->n08 = 0;
    if (nArg4 <= 0 || nArg3 > 0x10FFFF)
        sub_00000001433DBA10(pArg1, nArg2);
    else if ((int)nArg3 <= 0xFFFF)
    {
        int nLocal1 = nArg4;
        if (nArg2 < nLocal1)
            nArg2 = nLocal1;
        if (sub_00000001433DBA10(pArg1, nArg2))
        {
            short* pLocal2 = (short*)sub_00000001433DDC10(pArg1);
            short nLocal3 = (short)nArg3;
            for (int nLocal4 = 0; nLocal4 < nLocal1; ++nLocal4)
            {
                pLocal2[nLocal4] = nLocal3;
            }
            sub_00000001433DE310(pArg1, nLocal1);
        }
    }
    else if (nArg4 > 0x3FFFFFFF)
        sub_00000001433DBA10(pArg1, nArg2);
    else
    {
        int nLocal5 = nArg4 << 1;
        if (nArg2 < nLocal5)
            nArg2 = nLocal5;
        if (sub_00000001433DBA10(pArg1, nArg2))
        {
            short* pLocal6 = (short*)sub_00000001433DDC10(pArg1);
            short nLocal7 = (short)(((int)nArg3 >> 10) + 0xD7C0);
            short nLocal8 = (short)(nArg3 & 0x3FF | 0xDC00);
            for (int nLocal9 = 0; nLocal9 < nLocal5; nLocal9 += 2)
            {
                pLocal6[nLocal9] = nLocal7;
                pLocal6[nLocal9 + 1] = nLocal8;
            }
            sub_00000001433DE310(pArg1, nLocal5);
        }
    }
    return pArg1;
}
