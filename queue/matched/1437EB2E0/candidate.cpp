// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall RtlLookupFunctionEntry(void*, void*, int);
extern "C" __declspec(dllimport) void __stdcall RtlVirtualUnwind(int, void*, void*, void*, void*, void*, void*, void*);
struct Object_1437EB2E0;
struct Object_1437EB2E0_1;
struct Object_1437EB2E0
{
    long long n00;                      // 0x00
};
struct Object_1437EB2E0_1
{
    void* _unk0x00[2];
};

extern int g_0000000148277310;   // 0x0000000148277310
extern int g_0000000148277318;   // 0x0000000148277318

// 0x00000001437EB2E0
int sub_00000001437EB2E0(void* pArg1)
{
    __try
    {
        void* pLocal1 = 0;
        void* pLocal2 = RtlLookupFunctionEntry((void*)(*(long long*)((char*)pArg1 + (long long)g_0000000148277310)), &pLocal1, 0);
        if (!pLocal2)
        {
            *(long long*)((char*)pArg1 + (long long)g_0000000148277310) = ((Object_1437EB2E0*)*(long long*)((char*)pArg1 + (long long)g_0000000148277318))->n00;
            *(long long*)((char*)pArg1 + (long long)g_0000000148277318) += 8;
        }
        else
        {
            Object_1437EB2E0_1 tLocal3;
            void* pLocal4;
            RtlVirtualUnwind(0, pLocal1, (void*)(*(long long*)((char*)pArg1 + (long long)g_0000000148277310)), pLocal2, pArg1, &tLocal3, &pLocal4, 0);
        }
        if (!*(long long*)((char*)pArg1 + (long long)g_0000000148277310) || *(long long*)((char*)pArg1 + (long long)g_0000000148277310) == -1)
        {
            return 0;
        }
        unsigned char nLocal5 = *(unsigned char*)*(long long*)((char*)pArg1 + (long long)g_0000000148277310);
    }
    __except (1)
    {
        return 0;
    }
    return 1;
}
