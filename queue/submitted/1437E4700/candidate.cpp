// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437E4700;
struct Object_1437E4700_1;
struct Object_1437E4700_2;
struct Object_1437E4700_3;
struct Object_1437E4700_3
{
    char _unk0x00[0x120];
};
struct Object_1437E4700_2
{
    char _unk0x00[0x10];
};
struct Object_1437E4700_1
{
    char _unk0x00[0x10];
};
struct Object_1437E4700
{
    char _unk0x00[0x210];
};

void* Allocator_14337AD30(void*);   // 0x000000014337AD30
void sub_00000001436EB790(void*);   // 0x00000001436EB790
void* sub_00000001436EBDC0(void*);   // 0x00000001436EBDC0
void* sub_00000001436FBD20(void*, void*, void*);   // 0x00000001436FBD20
// iblis: differs the types here are placeholders, and the code is the same
int BuildSamFromFlags(int);   // 0x00000001437E4080
void* sub_00000001437E5D40(void*, void*);   // 0x00000001437E5D40
void* sub_00000001437E5F60(void*, void*);   // 0x00000001437E5F60
void sub_00000001437E63A0(void*);   // 0x00000001437E63A0
extern "C" __declspec(dllimport) int GetLastError();
extern "C" __declspec(dllimport) int MultiByteToWideChar(int, int, void*, int, void*, int);
extern "C" __declspec(dllimport) int RegOpenKeyExW(void*, void*, int, int, void*);
extern "C" __declspec(dllimport) int RegQueryValueExW(void*, void*, int, void*, void*, void*);

// 0x00000001437E4700
int sub_00000001437E4700(void* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6, int nArg7, int* pArg8)
{
    int nLocal1 = BuildSamFromFlags(nArg4);
    Object_1437E4700 tLocal2;
    if (!MultiByteToWideChar(0xFDE9, 0, pArg2, -1, &tLocal2, 260))
        return GetLastError();
    void* pLocal3;
    int nLocal4 = RegOpenKeyExW(pArg1, &tLocal2, 0, nLocal1 | 0x20019, &pLocal3);
    if (nLocal4 != 0)
        return nLocal4;
    Object_1437E4700_1 tLocal5;
    Object_1437E4700_2 tLocal6;
    sub_00000001437E5D40(&tLocal6, sub_00000001437E5F60(&tLocal5, &pLocal3));
    int nLocal7 = MultiByteToWideChar(0xFDE9, 0, pArg3, -1, nullptr, 0);
    if (nLocal7 == 0)
    {
        int nLocal8 = GetLastError();
        sub_00000001437E63A0(&tLocal6);
        return nLocal8;
    }
    Object_1437E4700_3 tLocal9;
    unsigned char nLocal10;
    sub_00000001436FBD20(&tLocal9, (void*)(long long)nLocal7, Allocator_14337AD30(&nLocal10));
    MultiByteToWideChar(0xFDE9, 0, pArg3, -1, sub_00000001436EBDC0(&tLocal9), nLocal7);
    *pArg8 = nArg7;
    void* pLocal11 = sub_00000001436EBDC0(&tLocal9);
    void* pLocal12 = pLocal3;
    int nLocal13 = RegQueryValueExW(pLocal12, pLocal11, 0, pArg5, pArg6, pArg8);
    sub_00000001436EB790(&tLocal9);
    sub_00000001437E63A0(&tLocal6);
    return nLocal13;
}
