// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1436B3660;
struct Object_1436B3660_1;
struct Object_1436B3660_2;
struct Object_1436B3660_3;
struct Object_1436B3660_4;
struct Object_1436B3660_4
{
    void* _unk0x00[4];
};
struct Object_1436B3660_3
{
    char _unk0x00[0x80];
};
struct Object_1436B3660_2
{
    char _unk0x00[0x3B1];
    unsigned char n3B1;                     // 0x3B1
};
struct Object_1436B3660_1
{
    char _unk0x00[0x18];
    Object_1436B3660_2* p18;                // 0x18
    char _unk0x20[0x1280];
    unsigned char n12A0;                    // 0x12A0
    char _unk0x12A1[0x2F];
    unsigned char n12D0;                    // 0x12D0
    char _unk0x12D1[0x2F];
    int n1300;                              // 0x1300
    unsigned char n1304;                    // 0x1304
    char _unk0x1305[0x2F];
    int n1334;                              // 0x1334
};
struct Object_1436B3660
{
    char _unk0x00[0x8];
};

extern char g_0000000149ADF7E0[];   // 0x0000000149ADF7E0
extern char g_0000000149ADF7E8[];   // 0x0000000149ADF7E8
extern char g_0000000149ADF7F0[];   // 0x0000000149ADF7F0
void sub_000000014367E7F0(void*, void*);   // 0x000000014367E7F0
int sub_000000014367E900(void*, void*);   // 0x000000014367E900
int sub_000000014369C770(char*, unsigned long long, char const*, ...);   // 0x000000014369C770
int sub_00000001436AC710(void*, void*, void*, void*, int);   // 0x00000001436AC710

// 0x00000001436B3660
int sub_00000001436B3660(Object_1436B3660_1* pArg1)
{
    do
    {
    } while (0);
    Object_1436B3660 tLocal1;
    if (pArg1->p18->n3B1)
        strcpy((char*)(&tLocal1), g_0000000149ADF7E0);
    else
        strcpy((char*)(&tLocal1), g_0000000149ADF7E8);
    Object_1436B3660_3 tLocal2;
    sub_000000014369C770((char*)(&tLocal2), 128, (char const*)g_0000000149ADF7F0, &tLocal1, &pArg1->n1304, &pArg1->n12D0, pArg1->n1334, pArg1->n1300);
    Object_1436B3660_4 tLocal3;
    sub_000000014367E7F0(&tLocal3, (void*)0x800);
    int nLocal4 = sub_000000014367E900(&tLocal3, &tLocal2);
    if (nLocal4 != 0)
        return nLocal4;
    nLocal4 = sub_00000001436AC710(&tLocal3, pArg1, &pArg1->n12A0, nullptr, 0);
    return nLocal4;
}
