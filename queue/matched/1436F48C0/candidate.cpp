// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_000000014B085C24;   // 0x000000014B085C24
int sub_00000001436F2DD0(int, void*, void*);   // 0x00000001436F2DD0
int sub_00000001436F47D0(void*, int, int, int);   // 0x00000001436F47D0
extern "C" __declspec(dllimport) void SetCapture(void*);

// 0x00000001436F48C0
unsigned char sub_00000001436F48C0(void* pArg1, int nArg2, void* pArg3, int* pArg4)
{
    int nLocal1;
    if (!sub_00000001436F2DD0(nArg2, pArg3, &nLocal1))
        return 0;
    if (g_000000014B085C24 == 0)
        SetCapture(pArg1);
    g_000000014B085C24 |= nLocal1;
    int nLocal2 = sub_00000001436F47D0(pArg1, nArg2, nLocal1, 10);
    if (pArg4)
        *pArg4 = nLocal2;
    return 1;
}
