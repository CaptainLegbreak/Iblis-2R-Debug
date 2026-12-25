// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1442FC120)(void*, int, int, int, void*, int);
typedef void (*Fn_1442FC120_1)(void*, int, void*, int);
struct Object_1442FC120;
struct Object_1442FC120
{
    char _unk0x00[0xFA8];
    Fn_1442FC120 pFA8;                      // 0xFA8
    Fn_1442FC120 pFB0;                      // 0xFB0
};

extern Fn_1442FC120_1 g_000000014B8A17F0;   // 0x000000014B8A17F0
extern Fn_1442FC120_1 g_000000014B8A1800;   // 0x000000014B8A1800

// 0x00000001442FC120
void sub_00000001442FC120(Object_1442FC120* pArg1, long long nArg2, long long nArg3, long long nArg4, int nArg5, int nArg6, int nArg7, unsigned char* pArg8)
{
    long long nLocal1 = nArg2 + (long long)((nArg6 >> 3) * nArg5) + (long long)(nArg7 >> 3);
    if ((nArg6 | nArg7) & 7)
        pArg1->pFB0((void*)nLocal1, nArg5, nArg7 & 7, nArg6 & 7, &pArg8[0], 16);
    else
        g_000000014B8A1800((void*)nLocal1, nArg5, &pArg8[0], 16);
    nArg6 >>= 1;
    nArg7 >>= 1;
    nArg5 = nArg5 + 1 >> 1;
    int nLocal2 = (nArg6 >> 3) * nArg5 + (nArg7 >> 3);
    long long nLocal3 = nArg3 + (long long)nLocal2;
    long long nLocal4 = nArg4 + (long long)nLocal2;
    if ((nArg6 | nArg7) & 7)
    {
        pArg1->pFA8((void*)nLocal3, nArg5, nArg7 & 7, nArg6 & 7, &pArg8[256], 8);
        pArg1->pFA8((void*)nLocal4, nArg5, nArg7 & 7, nArg6 & 7, &pArg8[320], 8);
        return;
    }
    g_000000014B8A17F0((void*)nLocal3, nArg5, &pArg8[256], 8);
    g_000000014B8A17F0((void*)nLocal4, nArg5, &pArg8[320], 8);
}
