// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall closesocket(void*);

extern int g_000000014826FEB8;   // 0x000000014826FEB8
int sub_00000001437CE240();   // 0x00000001437CE240

// 0x00000001437CC310
int sub_00000001437CC310(void* pArg1)
{
    int nLocal2 = closesocket(pArg1);
    if (nLocal2 < 0)
    {
        int nLocal1 = sub_00000001437CE240();
        return nLocal1;
    }
    return g_000000014826FEB8;
}
