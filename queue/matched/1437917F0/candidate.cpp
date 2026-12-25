// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_000000014826FEB8;   // 0x000000014826FEB8
int sub_00000001432C7A90(int);   // 0x00000001432C7A90
extern "C" __declspec(dllimport) int GetLastError();
extern "C" __declspec(dllimport) int ReadFile(void*, void*, int, void*, void*);

// 0x00000001437917F0
int sub_00000001437917F0(void** pArg1, void* pArg2, int nArg3, int* pArg4)
{
    int nLocal1;
    if (!ReadFile(*pArg1, pArg2, nArg3, &nLocal1, nullptr))
    {
        *pArg4 = 0;
        int nLocal2 = GetLastError();
        int nLocal3;
        if (nLocal2 == 109)
        {
            int nLocal4 = g_000000014826FEB8;
            nLocal3 = nLocal4;
        }
        else
        {
            int nLocal5 = sub_00000001432C7A90(nLocal2);
            nLocal3 = nLocal5;
        }
        return nLocal3;
    }
    *pArg4 = nLocal1;
    return g_000000014826FEB8;
}
