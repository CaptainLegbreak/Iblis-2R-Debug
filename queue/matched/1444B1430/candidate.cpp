// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1444B1430)(void*, int);
struct Object_1444B1430;
struct Object_1444B1430
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x35F];
};

extern Fn_1444B1430 g_000000014B8A11D8;   // 0x000000014B8A11D8
void sub_00000001444B0610(void*, void*, int, void*);   // 0x00000001444B0610

// 0x00000001444B1430
void sub_00000001444B1430(long long nArg1, int nArg2, long long nArg3, int nArg4, int nArg5, int nArg6, Object_1444B1430* pArg7, int nArg8, int nArg9, int nArg10)
{
    for (int nLocal1 = 0; nLocal1 < 4; ++nLocal1)
    {
        int nLocal2 = (nLocal1 & 1) * 8 + nArg5;
        int nLocal3 = (nLocal1 >> 1) * 8 + nArg6;
        unsigned int nLocal4 = 0;
        int nLocal5 = 0;
        if (nLocal2 < nArg8 && nLocal3 < nArg9)
        {
            int nLocal6 = 128;
            int nLocal7 = g_000000014B8A11D8((void*)(nArg1 + (long long)(nLocal3 * nArg2) + (long long)nLocal2), nArg2);
            if (nArg10 == 0)
                nLocal6 = g_000000014B8A11D8((void*)(nArg3 + (long long)(nLocal3 * nArg4) + (long long)nLocal2), nArg4);
            nLocal5 = nLocal7 - nLocal6;
            nLocal4 = nLocal5 * nLocal5;
        }
        sub_00000001444B0610((void*)(unsigned long long)nLocal4, (void*)(long long)nLocal5, 0, &pArg7[nLocal1].n78);
    }
}
