// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443B1730;
struct Object_1443B1730_1;
struct Object_1443B1730_2;
struct Object_1443B1730_3;
struct Object_1443B1730_4;
struct Object_1443B1730
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1443B1730_1
{
    char _unk0x00[0xF00];
    Object_1443B1730* pF00;             // 0xF00
    char _unk0xF08[0x8];
    int nF10;                           // 0xF10
    int nF14;                           // 0xF14
};
struct Object_1443B1730_2
{
    long long _unk0x00[2];
};
struct Object_1443B1730_3
{
    long long _unk0x00[4];
};
struct Object_1443B1730_4
{
    long long _unk0x00[2];
};

extern char g_000000014B8916F0[];   // 0x000000014B8916F0
extern char g_000000014B891730[];   // 0x000000014B891730

// 0x00000001443B1730
void sub_00000001443B1730(Object_1443B1730_1* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6, void* pArg7, void* pArg8, int nArg9)
{
    int nLocal1 = pArg1->pF00->n01;
    int nLocal2 = 0;
    unsigned char aLocal3[8];
    unsigned char aLocal4[8];
    for (; nLocal2 < 8; ++nLocal2)
    {
        aLocal3[nLocal2] = ((unsigned char*)pArg4)[nLocal2 * nArg6];
        aLocal4[nLocal2] = ((unsigned char*)pArg5)[nLocal2 * nArg6];
    }
    void* pLocal5;
    if (!nLocal1)
    {
        pLocal5 = (void*)((long long*)((Object_1443B1730_2*)((Object_1443B1730_3*)g_000000014B891730 + pArg1->nF14) + pArg1->nF10))[1];
    }
    else
    {
        pLocal5 = (void*)((long long*)((Object_1443B1730_4*)g_000000014B8916F0 + nLocal1))[1];
    }
    ((void (*)(void*, void*, void*, void*))pLocal5)(pArg7, (void*)(long long)nArg9, pArg2, aLocal3);
    ((void (*)(void*, void*, void*, void*))pLocal5)(pArg8, (void*)(long long)nArg9, pArg3, aLocal4);
}
