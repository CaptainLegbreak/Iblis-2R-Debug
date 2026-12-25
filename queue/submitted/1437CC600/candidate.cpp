// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall accept(void*, void*, void*);
struct Object_1437CC600;
struct Object_1437CC600_1;
struct Object_1437CC600_2;
struct Object_1437CC600_3;
struct Object_1437CC600_2;
struct Object_1437CC600
{
    long long _unk0x00[16];
};
struct Object_1437CC600_1
{
    void* p00;                          // 0x00
};
struct Object_1437CC600_2
{
    void* _unk0x00[14];
};
struct Object_1437CC600_3
{
    void* _unk0x00[14];
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
extern char g_000000014B086F10[];   // 0x000000014B086F10
void* sub_00000001437CBFA0(void*, void*);   // 0x00000001437CBFA0
int sub_00000001437CE240();   // 0x00000001437CE240
bool sub_00000001437CF4A0(void*, void*);   // 0x00000001437CF4A0

// 0x00000001437CC600
int sub_00000001437CC600(void* pArg1, void* pArg2, Object_1437CC600_1* pArg3)
{
    Object_1437CC600 tLocal3;
    void* pLocal2 = &tLocal3;
    int nLocal4 = 128;
    pArg3->p00 = accept(pArg1, pLocal2, &nLocal4);
    if (sub_00000001437CF4A0(pArg3, g_000000014B086F10))
    {
        int nLocal1 = sub_00000001437CE240();
        return nLocal1;
    }
    else
    {
        if (pArg2)
        {
            Object_1437CC600_2 tLocal6;
            Object_1437CC600_3 tLocal5;
            tLocal6 = *(Object_1437CC600_2*)sub_00000001437CBFA0(&tLocal5, pLocal2);
            *(Object_1437CC600_2*)pArg2 = tLocal6;
        }
    }
    return g_000000014826FEB8;
}
