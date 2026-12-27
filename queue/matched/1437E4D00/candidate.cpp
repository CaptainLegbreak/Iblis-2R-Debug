// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437E4D00;
struct Object_1437E4D00_1;
struct Object_1437E4D00_2;
struct Object_1437E4D00_3;
struct Object_1437E4D00_4;
struct Object_1437E4D00_4
{
    char _unk0x00[0x120];
};
struct Object_1437E4D00_3
{
    char _unk0x00[0x10];
};
struct Object_1437E4D00_2
{
    char _unk0x00[0x10];
};
struct Object_1437E4D00_1
{
    char _unk0x00[0x210];
};
struct Object_1437E4D00
{
    char _unk0x00[0x310];
};

void* Allocator_14337AD30(void*);   // 0x000000014337AD30
void sub_00000001436EB790(void*);   // 0x00000001436EB790
void* sub_00000001436EBDC0(void*);   // 0x00000001436EBDC0
void* sub_00000001436FBD20(void*, void*, void*);   // 0x00000001436FBD20
// iblis: differs the types here are placeholders, and the code is the same
int BuildSamFromFlags(int);   // 0x00000001437E4080
void* BuildFullKeyName(void*, int, void*, int);   // 0x00000001437E40C0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001437E5D00(void*, void*);   // 0x00000001437E5D00
void* sub_00000001437E5F30(void*, void*);   // 0x00000001437E5F30
void sub_00000001437E6360(void*);   // 0x00000001437E6360
extern "C" __declspec(dllimport) int MultiByteToWideChar(int, int, void*, int, void*, int);
extern "C" __declspec(dllimport) int RegCreateKeyExW(void*, void*, int, int, int, int, void*, void*, void*);
extern "C" __declspec(dllimport) void RegFlushKey(void*);
extern "C" __declspec(dllimport) int RegSetValueExW(void*, void*, int, int, void*, int);

// 0x00000001437E4D00
unsigned char sub_00000001437E4D00(void* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5, int nArg6)
{
    Object_1437E4D00 tLocal1;
    BuildFullKeyName(pArg1, nArg3, &tLocal1, 780);
    Object_1437E4D00_1 tLocal2;
    if (!MultiByteToWideChar(0xFDE9, 0, &tLocal1, -1, &tLocal2, 260))
        return 0;
    int nLocal3 = BuildSamFromFlags(nArg3);
    int nLocal4 = nLocal3 | 0x20006;
    int nLocal5;
    void* pLocal6;
    int nLocal7 = RegCreateKeyExW(nArg3 & 4 ? (void*)-2147483646 : (void*)-2147483647, &tLocal2, 0, 0, 0, nLocal4, nullptr, &pLocal6, &nLocal5);
    if (nLocal7 != 0)
        return 0;
    Object_1437E4D00_2 tLocal8;
    Object_1437E4D00_3 tLocal9;
    sub_00000001437E5D00(&tLocal9, sub_00000001437E5F30(&tLocal8, &pLocal6));
    int nLocal10 = MultiByteToWideChar(0xFDE9, 0, pArg2, -1, nullptr, 0);
    if (nLocal10 == 0)
    {
        unsigned char nLocal11 = 0;
        sub_00000001437E6360(&tLocal9);
        return nLocal11;
    }
    Object_1437E4D00_4 tLocal12;
    unsigned char nLocal13;
    sub_00000001436FBD20(&tLocal12, (void*)(long long)nLocal10, Allocator_14337AD30(&nLocal13));
    MultiByteToWideChar(0xFDE9, 0, pArg2, -1, sub_00000001436EBDC0(&tLocal12), nLocal10);
    void* pLocal14 = sub_00000001436EBDC0(&tLocal12);
    void* pLocal15 = pLocal6;
    nLocal7 = RegSetValueExW(pLocal15, pLocal14, 0, nArg4, pArg5, nArg6);
    if (nLocal7 != 0)
    {
        unsigned char nLocal16 = 0;
        sub_00000001436EB790(&tLocal12);
        sub_00000001437E6360(&tLocal9);
        return nLocal16;
    }
    if (nArg3 & 8)
        RegFlushKey(pLocal6);
    unsigned char nLocal17 = 1;
    sub_00000001436EB790(&tLocal12);
    sub_00000001437E6360(&tLocal9);
    return nLocal17;
}
