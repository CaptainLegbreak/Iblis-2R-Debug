// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

typedef int (*Fn_1441CD730)(void*, void*, void*, int, void*);

extern char g_0000000149C9DE18[];   // 0x0000000149C9DE18
extern char g_0000000149C9DE28[];   // 0x0000000149C9DE28
extern int g_000000014B88EA98;   // 0x000000014B88EA98
void* sub_0000000143AE6080(unsigned long long);   // 0x0000000143AE6080
void* sub_00000001441CE1B0(void*);   // 0x00000001441CE1B0
extern "C" __declspec(dllimport) void FreeLibrary(void*);
extern "C" __declspec(dllimport) void* GetProcAddress(void*, void*);
extern "C" __declspec(dllimport) void* LoadLibraryA(void*);

// 0x00000001441CD730
int sub_00000001441CD730(int* pArg1, void*** pArg2)
{
    void* pLocal1 = LoadLibraryA(g_0000000149C9DE18);
    if (!pLocal1)
        return 1;
    Fn_1441CD730 pLocal2 = (Fn_1441CD730)GetProcAddress(pLocal1, g_0000000149C9DE28);
    if (!pLocal2)
        return 1;
    int nLocal3 = 0;
    void* pLocal4;
    void** pLocal5;
    int nLocal6;
    if (pLocal2(&nLocal6, &pLocal5, &pLocal4, 1, &nLocal3))
        return 1;
    void** pLocal7 = (void**)sub_0000000143AE6080((long long)nLocal6 << 3);
    if (!pLocal7)
        return 1;
    int nLocal8 = 0;
    nLocal3 = 0;
    for (; nLocal3 < nLocal6; ++nLocal3)
    {
        void* pLocal9 = sub_00000001441CE1B0(pLocal5[nLocal3]);
        pLocal7[nLocal3] = pLocal9;
        if (!pLocal9)
        {
            nLocal8 = 1;
            break;
        }
        if (nLocal8 != 0)
            break;
    }
    FreeLibrary(pLocal1);
    if (nLocal8 == 0)
    {
        g_000000014B88EA98 = 0xFDE9;
        *pArg1 = nLocal6;
        *pArg2 = pLocal7;
    }
    else
        free(pLocal7);
    return nLocal8;
}
