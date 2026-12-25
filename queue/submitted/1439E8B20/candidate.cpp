// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall WSAPoll(void*, int, int);
extern "C" __declspec(dllimport) int __stdcall recv(void*, void*, int, int);
struct Object_1439E8B20;
struct Object_1439E8B20_1;
struct Object_1439E8B20
{
    void* p00;                          // 0x00
    unsigned short n08;                 // 0x08
    char _unk0x0A[0x6];
};
struct Object_1439E8B20_1
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
};


// 0x00000001439E8B20
int sub_00000001439E8B20(Object_1439E8B20_1* pArg1, void* pArg2, int nArg3, int nArg4)
{
    void* pLocal1 = pArg2;
    Object_1439E8B20 tLocal2;
    tLocal2.p00 = (void*)(long long)pArg1->n14;
    tLocal2.n08 = 768;
    if (WSAPoll(&tLocal2, 1, nArg4) > 0)
    {
        return recv((void*)(long long)pArg1->n14, pLocal1, nArg3, 0);
    }
    else
    {
        return -1;
    }
}
