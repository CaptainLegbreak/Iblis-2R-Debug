// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall recvfrom(void*, void*, int, int, void*, void*);
struct Object_1437CC9A0;
struct Object_1437CC9A0_1;
struct Object_1437CC9A0_2;
struct Object_1437CC9A0_3;
struct Object_1437CC9A0_2;
struct Object_1437CC9A0
{
    long long _unk0x00[16];
};
struct Object_1437CC9A0_1
{
    int n00;                            // 0x00
};
struct Object_1437CC9A0_2
{
    void* _unk0x00[14];
};
struct Object_1437CC9A0_3
{
    void* _unk0x00[14];
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_00000001437CBFA0(void*, void*);   // 0x00000001437CBFA0
int sub_00000001437CE010(int);   // 0x00000001437CE010
int sub_00000001437CE240();   // 0x00000001437CE240

// 0x00000001437CC9A0
int sub_00000001437CC9A0(void* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5, Object_1437CC9A0_1* pArg6)
{
    Object_1437CC9A0 tLocal3;
    void* pLocal2 = &tLocal3;
    int nLocal4 = 128;
    int nLocal1 = g_000000014826FEB8;
    long long nLocal5 = (long long)recvfrom(pArg1, pArg2, nArg3, sub_00000001437CE010(nArg4), pLocal2, &nLocal4);
    if (nLocal5 >= 0)
    {
        pArg6->n00 = *(int*)((char*)&nLocal5 + 0);
    }
    else
    {
        pArg6->n00 = 0;
        int nLocal6 = sub_00000001437CE240();
        nLocal1 = nLocal6;
    }
    if (sub_000000014033AD30(&nLocal1) && pArg5)
    {
        Object_1437CC9A0_3 tLocal7;
        Object_1437CC9A0_2 tLocal8;
        tLocal8 = *(Object_1437CC9A0_2*)sub_00000001437CBFA0(&tLocal7, pLocal2);
        *(Object_1437CC9A0_2*)pArg5 = tLocal8;
    }
    return nLocal1;
}
