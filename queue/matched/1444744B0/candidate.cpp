// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1444744B0;
struct Object_1444744B0_1;
struct Object_1444744B0_2;
struct Object_1444744B0_3;
struct Object_1444744B0_3
{
    char _unk0x00[0x7FC];
};
struct Object_1444744B0_2
{
    char _unk0x00[0x10];
};
struct Object_1444744B0_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x48B7];
    int n2D6C8;                             // 0x2D6C8
    unsigned int n2D6CC;                    // 0x2D6CC
    char _unk0x2D6D0[0x849C8];
    Object_1444744B0_2 atB2098[1];          // 0xB2098
    char _unk0xB20A8[0xD6C];
    int nB2E14;                             // 0xB2E14
};
struct Object_1444744B0
{
    char _unk0x00[0x338];
    int n338;                               // 0x338
    char _unk0x33C[0xE2C];
    Object_1444744B0_3* p1168;              // 0x1168
    Object_1444744B0_3* p1170;              // 0x1170
    unsigned int n1178;                     // 0x1178
    char _unk0x117C[0x33B8];
    int n4534;                              // 0x4534
};

void sub_00000001443B6980(void*);   // 0x00000001443B6980
// iblis: differs this caller does not show the class behind the pointer
int sub_000000014446F0B0(void*);   // 0x000000014446F0B0
int sub_0000000144473C00(void*);   // 0x0000000144473C00

// 0x00000001444744B0
void* sub_00000001444744B0(Object_1444744B0_1* pArg1)
{
    Object_1444744B0* pLocal1 = (Object_1444744B0*)(&pArg1->n28E10);
    if (sub_000000014446F0B0(pLocal1) || pLocal1->n4534 != 0)
        sub_00000001443B6980(pLocal1);
    else if (pArg1->nB2E14 == 0)
        pLocal1->n1178 = pArg1->n2D6CC;
    if (pLocal1->n338 == 0)
    {
        if (!sub_0000000144473C00(pArg1))
            pArg1->n2D6C8 = 1;
        pArg1->n2D6CC = 1;
        return memset(pArg1->atB2098, 0, 64);
    }
    *pLocal1->p1168 = pLocal1->p1170[(unsigned long long)pLocal1->n1178];
    return memset(&pArg1->atB2098[0], 0, 16);
}
