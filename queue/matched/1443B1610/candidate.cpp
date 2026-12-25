// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443B1610;
struct Object_1443B1610_1;
struct Object_1443B1610_2;
struct Object_1443B1610_3;
struct Object_1443B1610_4;
struct Object_1443B1610
{
    unsigned char n00;                  // 0x00
};
struct Object_1443B1610_1
{
    char _unk0x00[0xF00];
    Object_1443B1610* pF00;             // 0xF00
    char _unk0xF08[0x8];
    int nF10;                           // 0xF10
    int nF14;                           // 0xF14
};
struct Object_1443B1610_2
{
    long long _unk0x00[2];
};
struct Object_1443B1610_3
{
    long long _unk0x00[4];
};
struct Object_1443B1610_4
{
    long long _unk0x00[2];
};

extern char g_000000014B8916F0[];   // 0x000000014B8916F0
extern char g_000000014B891730[];   // 0x000000014B891730

// 0x00000001443B1610
void sub_00000001443B1610(Object_1443B1610_1* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, int nArg6)
{
    int nLocal1 = pArg1->pF00->n00;
    int nLocal2 = 0;
    unsigned char aLocal3[16];
    for (; nLocal2 < 16; ++nLocal2)
    {
        aLocal3[nLocal2] = ((unsigned char*)pArg3)[nLocal2 * nArg4];
    }
    ((void (*)(void*, void*, void*, void*))(!nLocal1 ? (void*)((long long*)((Object_1443B1610_2*)((Object_1443B1610_3*)g_000000014B891730 + pArg1->nF14) + pArg1->nF10))[0] : (void*)((long long*)((Object_1443B1610_4*)g_000000014B8916F0 + nLocal1))[0]))(pArg5, (void*)(long long)nArg6, pArg2, aLocal3);
}
