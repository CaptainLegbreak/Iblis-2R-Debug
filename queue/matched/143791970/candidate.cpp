// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_000000014826FEB8;   // 0x000000014826FEB8
int bcWin32Result(int);   // 0x00000001432C7A90
extern "C" __declspec(dllimport) int GetLastError();
extern "C" __declspec(dllimport) int WriteFile(void*, void*, int, void*, void*);

// 0x0000000143791970
int sub_0000000143791970(void** pArg1, void* pArg2, int nArg3, int* pArg4)
{
    int nLocal1;
    if (!WriteFile(*pArg1, pArg2, nArg3, &nLocal1, nullptr))
    {
        *pArg4 = 0;
        int nLocal2 = bcWin32Result(GetLastError());
        return nLocal2;
    }
    *pArg4 = nLocal1;
    return g_000000014826FEB8;
}
