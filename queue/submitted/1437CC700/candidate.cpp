// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall send(void*, void*, int, int);
struct Object_1437CC700;
struct Object_1437CC700
{
    int n00;                            // 0x00
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
int sub_00000001437CE010(int);   // 0x00000001437CE010
int sub_00000001437CE240();   // 0x00000001437CE240

// 0x00000001437CC700
int sub_00000001437CC700(void* pArg1, void* pArg2, int nArg3, int nArg4, Object_1437CC700* pArg5)
{
    int nLocal1 = g_000000014826FEB8;
    long long nLocal2 = (long long)send(pArg1, pArg2, nArg3, sub_00000001437CE010(nArg4));
    if (nLocal2 < 0)
    {
        int nLocal3 = sub_00000001437CE240();
        nLocal1 = nLocal3;
        nLocal2 = 0;
    }
    if (pArg5)
    {
        pArg5->n00 = *(int*)((char*)&nLocal2 + 0);
    }
    return nLocal1;
}
