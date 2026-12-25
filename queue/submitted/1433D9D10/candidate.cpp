// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DE380;
struct Object_1433DE380
{
    void* p00;                              // 0x00
    short n08;                              // 0x08
    short an0A[1];                          // 0x0A
};

extern char g_0000000145D23650[];   // 0x0000000145D23650
void* sub_0000000140C5D540(void*);   // 0x0000000140C5D540
void sub_00000001433DE380(Object_1433DE380*, int);   // 0x00000001433DE380

// 0x00000001433D9D10
void* sub_00000001433D9D10(Object_1433DE380* pArg1, unsigned int nArg2)
{
    sub_0000000140C5D540(pArg1);
    pArg1->p00 = g_0000000145D23650;
    pArg1->n08 = 2;
    int nLocal1 = 0;
    char cLocal2 = 0;
    if (nArg2 <= 0xFFFF)
    {
        pArg1->an0A[nLocal1] = (short)nArg2;
        ++nLocal1;
    }
    else if (nArg2 <= 0x10FFFF && nLocal1 + 1 < 27)
    {
        pArg1->an0A[nLocal1] = (short)(((int)nArg2 >> 10) + 0xD7C0);
        ++nLocal1;
        pArg1->an0A[nLocal1] = (short)(nArg2 & 0x3FF | 0xDC00);
        ++nLocal1;
    }
    else
        cLocal2 = 1;
    if (!cLocal2)
        sub_00000001433DE380(pArg1, nLocal1);
    return pArg1;
}
