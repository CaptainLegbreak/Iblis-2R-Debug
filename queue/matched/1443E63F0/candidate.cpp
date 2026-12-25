// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_0000000148A385F8[];   // 0x0000000148A385F8
extern char g_0000000148A38620[];   // 0x0000000148A38620

// 0x00000001443E63F0
int sub_00000001443E63F0(int nArg1, int nArg2, int nArg3)
{
    int nLocal1 = nArg1 << 6;
    int nLocal2 = nArg2 << 6;
    int nLocal3 = (nLocal1 - ((int*)((void**)g_0000000148A385F8 + nArg3))[0]) * (nLocal1 - ((int*)((void**)g_0000000148A385F8 + nArg3))[0]);
    int nLocal4 = (nLocal1 - ((int*)((void**)g_0000000148A385F8 + nArg3))[0]) * (nLocal2 - ((int*)((void**)g_0000000148A385F8 + nArg3))[1]);
    int nLocal5 = (nLocal2 - ((int*)((void**)g_0000000148A385F8 + nArg3))[1]) * (nLocal2 - ((int*)((void**)g_0000000148A385F8 + nArg3))[1]);
    int nLocal6 = nLocal3 + 512 >> 10;
    int nLocal7 = nLocal4 + 512 >> 10;
    int nLocal8 = nLocal5 + 512 >> 10;
    int nLocal9 = ((int*)g_0000000148A38620)[0] * nLocal6 + ((int*)g_0000000148A38620)[1] * nLocal7 + ((int*)g_0000000148A38620)[2] * nLocal7 + ((int*)g_0000000148A38620)[3] * nLocal8;
    return nLocal9;
}
