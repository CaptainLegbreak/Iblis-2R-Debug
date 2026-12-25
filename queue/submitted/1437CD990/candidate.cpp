// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall gethostname(void*, int);

extern int g_000000014826FEB8;   // 0x000000014826FEB8
int sub_00000001437CE240();   // 0x00000001437CE240

// 0x00000001437CD990
int sub_00000001437CD990(void* pArg1, void* pArg2)
{
    int nLocal2 = gethostname(pArg1, *(int*)&pArg2);
    if (nLocal2)
    {
        int nLocal1 = sub_00000001437CE240();
        return nLocal1;
    }
    return g_000000014826FEB8;
}
