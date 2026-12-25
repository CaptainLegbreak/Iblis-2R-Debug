// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall getpeername(void*, void*, void*);
struct Object_1437CD7F0;
struct Object_1437CD7F0_1;
struct Object_1437CD7F0_1;
struct Object_1437CD7F0
{
    long long _unk0x00[16];
};
struct alignas(8) Object_1437CD7F0_1
{
    Object_1437CD7F0_1() = default;
    Object_1437CD7F0_1(int, int, int);
    void* _unk0x00[14];
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
Object_1437CD7F0_1 sub_00000001437CBFA0(void*);   // 0x00000001437CBFA0
// iblis: differs it hands back a struct
int sub_00000001437CE240();   // 0x00000001437CE240

// 0x00000001437CD7F0
int sub_00000001437CD7F0(void* pArg1, void* pArg2)
{
    Object_1437CD7F0 tLocal3;
    void* pLocal2 = &tLocal3;
    int nLocal4 = 128;
    int nLocal5 = getpeername(pArg1, pLocal2, &nLocal4);
    if (!nLocal5)
    {
        Object_1437CD7F0_1 tLocal6;
        tLocal6 = sub_00000001437CBFA0(pLocal2);
        *(Object_1437CD7F0_1*)pArg2 = tLocal6;
    }
    else
    {
        int nLocal1 = sub_00000001437CE240();
        return nLocal1;
    }
    return g_000000014826FEB8;
}
