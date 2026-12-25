// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14348C320;
struct Object_14348C320
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    int* p68;                               // 0x68
    unsigned char* p70;                     // 0x70
    long long n78;                          // 0x78
    char _unk0x80[0xC];
    char c8C;                               // 0x8C
};

int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
int sub_000000014343BAB0(void*, void*, int, int);   // 0x000000014343BAB0
char sub_000000014348C870(void*, void*, int);   // 0x000000014348C870
int sub_000000014348CC00(void*, void*, int);   // 0x000000014348CC00

// 0x000000014348C320
int sub_000000014348C320(Object_14348C320* pArg1, long long nArg2, int nArg3)
{
    int nLocal1 = 0;
    int nLocal2 = nArg3;
    int nLocal3 = sub_00000001433FEE50(pArg1->p60);
    unsigned char* pLocal4 = pArg1->p70;
    if (pArg1->c8C)
        pLocal4 = (unsigned char*)((long long)pLocal4 + (long long)(nLocal3 << 1));
    do
    {
        void* pLocal5 = pArg1->p58;
        int nLocal6 = sub_000000014343BAB0(pLocal5, (void*)(nArg2 + (long long)nLocal1), nLocal2, 0);
        if (nLocal6 == nLocal2)
            return nArg3;
        nLocal1 += nLocal6;
        nLocal2 -= nLocal6;
        int nLocal7 = sub_000000014348CC00(&pArg1->n00, (void*)(nArg2 + (long long)nLocal1), nLocal2);
        if (nLocal7 > 0)
            return nLocal1;
        long long nLocal8 = pArg1->n78;
        nLocal6 = 0;
        for (; nLocal6 < nLocal3; ++nLocal6)
        {
            int nLocal9 = pArg1->p68[nLocal6];
            if (nLocal9 != 0 && pLocal4[nLocal6] != 255 && nLocal9 <= nLocal2 && sub_000000014348C870((void*)(nArg2 + (long long)nLocal1), (void*)nLocal8, nLocal9))
                return nLocal1;
            nLocal8 += (long long)nLocal9;
        }
        nLocal1 -= nLocal7;
        nLocal2 += nLocal7;
    } while (nLocal2 != 0);
    return nArg3;
}
