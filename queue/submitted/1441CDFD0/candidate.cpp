// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall GetStdHandle(int);
extern "C" __declspec(dllimport) int __stdcall GetFileType(void*);
extern "C" __declspec(dllimport) int __stdcall WriteConsoleW(void*, void*, int, void*, void*);

extern char g_0000000149C9DE38[];   // 0x0000000149C9DE38
extern void* g_000000014B88EAA0;   // 0x000000014B88EAA0
extern void* g_000000014B88EAA8;   // 0x000000014B88EAA8
int sub_0000000143A72270(void*, void*, ...);   // 0x0000000143A72270
extern "C" void* __acrt_iob_func(unsigned int);

// 0x00000001441CDFD0
int sub_00000001441CDFD0(void* pArg1, void* pArg2, int nArg3)
{
    g_000000014B88EAA0 = GetStdHandle(-11);
    g_000000014B88EAA8 = GetStdHandle(-12);
    int nLocal1;
    if (pArg1 == __acrt_iob_func(1) && g_000000014B88EAA0 != (void*)-1 && GetFileType(g_000000014B88EAA0) == 2)
    {
        if (!WriteConsoleW(g_000000014B88EAA0, pArg2, nArg3, &nLocal1, 0))
        {
            return -1;
        }
        return nLocal1;
    }
    else
    {
        if (pArg1 == __acrt_iob_func(2) && g_000000014B88EAA8 != (void*)-1 && GetFileType(g_000000014B88EAA8) == 2)
        {
            if (!WriteConsoleW(g_000000014B88EAA8, pArg2, nArg3, &nLocal1, 0))
            {
                return -1;
            }
            return nLocal1;
        }
        else
        {
            int nLocal2 = sub_0000000143A72270(pArg1, g_0000000149C9DE38, pArg2);
            if (nLocal2 < 0)
            {
                return nLocal2;
            }
            return nArg3;
        }
    }
}
