// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14348C520;
struct Object_14348CE20;
struct Object_14348C520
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
int sub_000000014343BE90(void*, void*, int, int);   // 0x000000014343BE90
char sub_000000014348C870(void*, void*, int);   // 0x000000014348C870
int sub_000000014348CE20(Object_14348CE20*, unsigned char*, int);   // 0x000000014348CE20

// 0x000000014348C520
int sub_000000014348C520(Object_14348C520* pArg1, long long nArg2, int nArg3)
{
    int nLocal1 = nArg3;
    int nLocal2 = sub_00000001433FEE50(pArg1->p60);
    unsigned char* pLocal3 = pArg1->p70;
    if (pArg1->c8C)
        pLocal3 = (unsigned char*)((long long)pLocal3 + (long long)(nLocal2 * 3));
    do
    {
        void* pLocal4 = pArg1->p58;
        nLocal1 = sub_000000014343BE90(pLocal4, (void*)nArg2, nLocal1, 0);
        if (nLocal1 == 0)
            return 0;
        int nLocal5 = sub_000000014348CE20((Object_14348CE20*)(&pArg1->n00), (unsigned char*)nArg2, nLocal1);
        if (nLocal5 > 0)
            return nLocal1;
        long long nLocal6 = pArg1->n78;
        for (int nLocal7 = 0; nLocal7 < nLocal2; ++nLocal7)
        {
            int nLocal8 = pArg1->p68[nLocal7];
            if (nLocal8 != 0 && pLocal3[nLocal7] != 255 && nLocal8 <= nLocal1 && sub_000000014348C870((void*)(nArg2 + (long long)nLocal1 - (long long)nLocal8), (void*)nLocal6, nLocal8))
                return nLocal1;
            nLocal6 += (long long)nLocal8;
        }
        nLocal1 += nLocal5;
    } while (nLocal1 != 0);
    return 0;
}
