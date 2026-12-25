// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall listen(void*, int);

extern int g_000000014826FEB8;   // 0x000000014826FEB8
int sub_00000001437CE240();   // 0x00000001437CE240

// 0x00000001437CC4E0
int sub_00000001437CC4E0(void* pArg1, int nArg2)
{
    if (listen(pArg1, nArg2 & 0x7FFFFFFF) < 0)
    {
        int nLocal1 = sub_00000001437CE240();
        return nLocal1;
    }
    return g_000000014826FEB8;
}
