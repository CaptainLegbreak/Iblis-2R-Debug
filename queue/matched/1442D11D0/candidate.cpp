// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442D11D0;
struct Object_1442D11D0_1;
struct Object_1442D11D0
{
    long long _unk0x00[12];
};
struct Object_1442D11D0_1
{
    long long _unk0x00[64];
};

extern char g_000000014BD31310[];   // 0x000000014BD31310
void sub_00000001401F9F60(void*, void*, int, int, int, int, void*);   // 0x00000001401F9F60
void sub_00000001401FA01B(void*, void*, int, int, int, int, int, void*);   // 0x00000001401FA01B

// 0x00000001442D11D0
void sub_00000001442D11D0(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5, int nArg6)
{
    void* pLocal2 = (Object_1442D11D0*)g_000000014BD31310 + nArg3;
    Object_1442D11D0_1 tLocal3;
    sub_00000001401F9F60((char*)pArg1 - (long long)(nArg2 << 1), &tLocal3, nArg2, 1, 9, 8, pLocal2);
    void* pLocal1 = (Object_1442D11D0*)g_000000014BD31310 + nArg4;
    sub_00000001401FA01B((char*)&tLocal3 + 16, pArg5, nArg6, 8, 4, 4, 4, pLocal1);
}
