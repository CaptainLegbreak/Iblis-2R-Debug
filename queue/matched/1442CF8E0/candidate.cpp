// The code of 0x00000001442CF970 with other addresses and constants; the names are placeholders.
extern char g_0000000148A2C470[];   // 0x0000000148A2C470
void sub_00000001442D03E0(void*, void*, int, int, void*, void*, int, int);   // 0x00000001442D03E0

// 0x00000001442CF8E0
void sub_00000001442CF8E0(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, int nArg6)
{
    void* pLocal1 = (int*)g_0000000148A2C470 + nArg3;
    void* pLocal2 = (int*)g_0000000148A2C470 + nArg4;
    sub_00000001442D03E0(pArg1, pArg5, nArg2, nArg6, pLocal1, pLocal2, 16, 16);
}
