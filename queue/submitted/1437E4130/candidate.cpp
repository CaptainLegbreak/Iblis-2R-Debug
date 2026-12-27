// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437E4130;
struct Object_1437E4130_1;
struct Object_1437E4130_2;
struct Object_1437E4130_3;
struct Object_1437E4130_4;
struct Object_1437E4130_4
{
    char _unk0x00[0x210];
};
struct Object_1437E4130_3
{
    char _unk0x00[0x120];
};
struct Object_1437E4130_2
{
    void* _unk0x00[2];
};
struct Object_1437E4130_1
{
    char _unk0x00[0x8];
};
struct Object_1437E4130
{
    char _unk0x00[0x210];
};

void* Allocator_14337AD30(void*);   // 0x000000014337AD30
void sub_00000001436EB790(void*);   // 0x00000001436EB790
void* sub_00000001436EBDC0(void*);   // 0x00000001436EBDC0
void* sub_00000001436FBD20(void*, void*, void*);   // 0x00000001436FBD20
// iblis: differs the types here are placeholders, and the code is the same
wchar_t* sub_0000000143714E30(wchar_t const*, wchar_t);   // 0x0000000143714E30
int BuildSamFromFlags(int);   // 0x00000001437E4080
void* sub_00000001437E5E40(void*, void*);   // 0x00000001437E5E40
void* sub_00000001437E6020(void*, void*);   // 0x00000001437E6020
void sub_00000001437E64A0(void*);   // 0x00000001437E64A0
extern "C" __declspec(dllimport) int GetLastError();
extern "C" __declspec(dllimport) int MultiByteToWideChar(int, int, void*, int, void*, int);
extern "C" __declspec(dllimport) void RegCloseKey(void*);
extern "C" __declspec(dllimport) int RegDeleteKeyExW(void*, void*, int, int);
extern "C" __declspec(dllimport) int RegDeleteValueW(void*, void*);
extern "C" __declspec(dllimport) int RegOpenKeyExW(void*, void*, int, int, void*);
extern "C" __declspec(dllimport) int RegQueryInfoKeyW(void*, int, int, int, void*, void*, void*, void*, void*, void*, void*, void*);

// 0x00000001437E4130
int sub_00000001437E4130(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    int nLocal1 = BuildSamFromFlags(nArg4);
    Object_1437E4130 tLocal2;
    if (!MultiByteToWideChar(0xFDE9, 0, pArg2, -1, &tLocal2, 260))
        return GetLastError();
    void* pLocal3;
    int nLocal4 = RegOpenKeyExW(pArg1, &tLocal2, 0, nLocal1 | 0x2001B, &pLocal3);
    if (nLocal4 != 0)
        return nLocal4;
    Object_1437E4130_1 tLocal5;
    Object_1437E4130_2 tLocal6;
    sub_00000001437E5E40(&tLocal6, sub_00000001437E6020(&tLocal5, &pLocal3));
    int nLocal7 = MultiByteToWideChar(0xFDE9, 0, pArg3, -1, nullptr, 0);
    if (nLocal7 == 0)
    {
        int nLocal8 = GetLastError();
        sub_00000001437E64A0(&tLocal6);
        return nLocal8;
    }
    Object_1437E4130_3 tLocal9;
    unsigned char nLocal10;
    sub_00000001436FBD20(&tLocal9, (void*)(long long)nLocal7, Allocator_14337AD30(&nLocal10));
    MultiByteToWideChar(0xFDE9, 0, pArg3, -1, sub_00000001436EBDC0(&tLocal9), nLocal7);
    void* pLocal11 = sub_00000001436EBDC0(&tLocal9);
    void* pLocal12 = pLocal3;
    nLocal4 = RegDeleteValueW(pLocal12, pLocal11);
    if (nLocal4 != 0)
    {
        int nLocal13 = nLocal4;
        sub_00000001436EB790(&tLocal9);
        sub_00000001437E64A0(&tLocal6);
        return nLocal13;
    }
    Object_1437E4130_4 tLocal14;
    if (!MultiByteToWideChar(0xFDE9, 0, pArg2, -1, &tLocal14, 260))
    {
        int nLocal15 = GetLastError();
        sub_00000001436EB790(&tLocal9);
        sub_00000001437E64A0(&tLocal6);
        return nLocal15;
    }
    while (pLocal3)
    {
        int nLocal16;
        int nLocal17;
        nLocal4 = RegQueryInfoKeyW(pLocal3, 0, 0, 0, &nLocal17, nullptr, nullptr, &nLocal16, nullptr, nullptr, nullptr, nullptr);
        if (nLocal4 != 0)
        {
            int nLocal18 = nLocal4;
            sub_00000001436EB790(&tLocal9);
            sub_00000001437E64A0(&tLocal6);
            return nLocal18;
        }
        if (nLocal17 != 0 || nLocal16 != 0)
            break;
        nLocal4 = RegDeleteKeyExW(pArg1, &tLocal14, nLocal1, 0);
        if (nLocal4 != 0)
        {
            int nLocal19 = nLocal4;
            sub_00000001436EB790(&tLocal9);
            sub_00000001437E64A0(&tLocal6);
            return nLocal19;
        }
        RegCloseKey(pLocal3);
        pLocal3 = nullptr;
        short* pLocal20 = (short*)sub_0000000143714E30((wchar_t const*)(&tLocal14), 92);
        if (!pLocal20)
            break;
        *pLocal20 = 0;
        nLocal4 = RegOpenKeyExW(pArg1, &tLocal14, 0, nLocal1 | 0x2001B, &pLocal3);
        if (nLocal4 != 0)
        {
            pLocal3 = nullptr;
            int nLocal21 = nLocal4;
            sub_00000001436EB790(&tLocal9);
            sub_00000001437E64A0(&tLocal6);
            return nLocal21;
        }
    }
    int nLocal22 = 0;
    sub_00000001436EB790(&tLocal9);
    sub_00000001437E64A0(&tLocal6);
    return nLocal22;
}
