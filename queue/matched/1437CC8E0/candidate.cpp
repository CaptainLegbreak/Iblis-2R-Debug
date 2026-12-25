// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall recv(void*, void*, int, int);
struct Object_1437CC8E0;
struct Object_1437CC8E0
{
    int n00;                            // 0x00
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
extern int g_0000000149AF0584;   // 0x0000000149AF0584
int sub_00000001437CBA80(int);   // 0x00000001437CBA80
int sub_00000001437CE010(int);   // 0x00000001437CE010
int sub_00000001437CE240();   // 0x00000001437CE240

// 0x00000001437CC8E0
int sub_00000001437CC8E0(void* pArg1, void* pArg2, unsigned int nArg3, int nArg4, Object_1437CC8E0* pArg5)
{
    int nLocal1 = g_000000014826FEB8;
    long long nLocal2 = (long long)recv(pArg1, pArg2, nArg3, sub_00000001437CE010(nArg4));
    if (nLocal2 > 0)
    {
        pArg5->n00 = *(int*)((char*)&nLocal2 + 0);
    }
    else
    {
        pArg5->n00 = 0;
        if (!nLocal2)
        {
            if (nArg3 > 0)
            {
                nLocal1 = g_0000000149AF0584;
            }
        }
        else
        {
            int nLocal3 = sub_00000001437CE240();
            int nLocal4 = sub_00000001437CBA80(nLocal3);
            if (nLocal4 != 3 && nLocal4 != 4)
            {
                nLocal1 = nLocal3;
            }
        }
    }
    return nLocal1;
}
