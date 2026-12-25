// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_000000014935DED0[];   // 0x000000014935DED0
extern int g_000000014935DEE8;   // 0x000000014935DEE8
extern int g_000000014935DEF0[];   // 0x000000014935DEF0

// 0x0000000144F64F50
unsigned int _pcre_ord2utf(unsigned int nArg1, unsigned char* pArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < g_000000014935DEE8; ++nLocal1)
    {
        if ((int)nArg1 <= g_000000014935DED0[nLocal1])
            break;
    }
    pArg2 = (unsigned char*)((long long)pArg2 + (long long)nLocal1);
    for (int nLocal2 = nLocal1; nLocal2 > 0; --nLocal2)
    {
        *pArg2 = (unsigned char)(nArg1 & 0x3F | 0x80);
        --pArg2;
        nArg1 >>= 6;
    }
    *pArg2 = (unsigned char)(g_000000014935DEF0[nLocal1] | nArg1);
    return nLocal1 + 1;
}
