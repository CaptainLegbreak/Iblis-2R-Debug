#include "intrin.h"

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1453688C0_1;
struct Object_145368FC0;
struct Object_145367910;
struct Object_145367910_1;
struct Object_145367910_2;
struct Object_145367910_3;
struct Object_145367910_4;
struct Object_145367910_5;
struct Object_145367910
{
    Object_145367910_3* p00;            // 0x00
    void* _unk0x08[1];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    void* _unk0x28[1];
    int _unk0x30;
    int n34;                            // 0x34
    int n38;                            // 0x38
    int _unk0x3C;
    int n40;                            // 0x40
    int n44;                            // 0x44
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    void* _unk0x58[1];
};
struct Object_145367910_1
{
    char n00;                           // 0x00
};
struct Object_145367910_2
{
    char n00;                           // 0x00
};
struct Object_145367910_3
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};
struct Object_145367910_4
{
    unsigned char n00;                  // 0x00
};
struct Object_145367910_5
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000149CFA700[];   // 0x0000000149CFA700
extern char g_0000000149CFA710[];   // 0x0000000149CFA710
extern char g_0000000149CFA730[];   // 0x0000000149CFA730
extern char g_0000000149CFA748[];   // 0x0000000149CFA748
extern char g_0000000149CFA780[];   // 0x0000000149CFA780
extern char g_0000000149CFA7B8[];   // 0x0000000149CFA7B8
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);
void sub_00000001453688C0(Object_1453688C0_1*, int, void*);   // 0x00000001453688C0
void sub_0000000145368FC0(Object_145368FC0*, int);   // 0x0000000145368FC0

// 0x0000000145367910
bool sub_0000000145367910(Object_145367910_1* pArg1, unsigned long long nArg2, void* pArg3, void* pArg4, void* pArg5)
{
    unsigned long long nLocal1 = (unsigned long long)pArg1;
    void* pLocal2 = (char*)pArg1 + nArg2;
    Object_145367910 tLocal3;
    memset(&tLocal3, 0, 88);
    tLocal3.p48 = pArg4;
    tLocal3.p50 = pArg5;
    if (!pArg1 || !pArg1->n00 || !pArg3)
    {
        sub_00000001453688C0((Object_1453688C0_1*)(&tLocal3), 1, g_0000000149CFA700);
        return 0;
    }
    if (nArg2 > 66)
    {
        sub_00000001453688C0((Object_1453688C0_1*)(&tLocal3), 0, g_0000000149CFA710);
        return 0;
    }
    memset(pArg3, 0, 40);
    tLocal3.n18 = 0;
    tLocal3.p10 = pArg1;
    tLocal3.n1C = *(int*)&nArg2;
    tLocal3.p00 = (Object_145367910_3*)pArg3;
    while (((Object_145367910_2*)nLocal1)->n00 && (void*)nLocal1 < pLocal2)
    {
        switch ((int)((Object_145367910_2*)nLocal1)->n00)
        {
        case 48:
        case 49:
        case 50:
        case 51:
        case 52:
        case 53:
        case 54:
        case 55:
        case 56:
        case 57:
            sub_0000000145368FC0((Object_145368FC0*)(&tLocal3), 0);
            break;
        case 65:
        case 66:
        case 67:
        case 68:
        case 69:
        case 70:
        case 97:
        case 98:
        case 99:
        case 100:
        case 101:
        case 102:
            sub_0000000145368FC0((Object_145368FC0*)(&tLocal3), 1);
            break;
        case 58:
            sub_0000000145368FC0((Object_145368FC0*)(&tLocal3), 3);
            break;
        case 46:
            sub_0000000145368FC0((Object_145368FC0*)(&tLocal3), 2);
            break;
        case 47:
            sub_0000000145368FC0((Object_145368FC0*)(&tLocal3), 4);
            break;
        case 37:
            sub_0000000145368FC0((Object_145368FC0*)(&tLocal3), 5);
            break;
        case 91:
            ++tLocal3.n34;
            sub_0000000145368FC0((Object_145368FC0*)(&tLocal3), 6);
            break;
        case 93:
            sub_0000000145368FC0((Object_145368FC0*)(&tLocal3), 7);
            break;
        case 9:
        case 10:
        case 13:
        case 32:
            sub_0000000145368FC0((Object_145368FC0*)(&tLocal3), 8);
            break;
        default:
            sub_00000001453688C0((Object_1453688C0_1*)(&tLocal3), 2, g_0000000149CFA730);
        }
        if (tLocal3.n44 & 2)
        {
            return 0;
        }
        ++nLocal1;
        ++tLocal3.n20;
    }
    sub_0000000145368FC0((Object_145368FC0*)(&tLocal3), 8);
    if (tLocal3.n44 & 2)
    {
        return 0;
    }
    if (tLocal3.n44 & 8)
    {
        if (tLocal3.n40 != 4)
        {
            sub_00000001453688C0((Object_1453688C0_1*)(&tLocal3), 5, g_0000000149CFA748);
            return 0;
        }
        tLocal3.p00->n24 |= 8;
        return (void*)1;
    }
    if (tLocal3.n44 & 4)
    {
        if (tLocal3.n40 != 4)
        {
            sub_00000001453688C0((Object_1453688C0_1*)(&tLocal3), 5, g_0000000149CFA780);
            return 0;
        }
        else
        {
            tLocal3.p00->n24 |= 4;
        }
    }
    if (!(tLocal3.n44 & 1))
    {
        if (tLocal3.n24 < 8)
        {
            sub_00000001453688C0((Object_1453688C0_1*)(&tLocal3), 4, g_0000000149CFA7B8);
            return 0;
        }
        return (void*)1;
    }
    short aLocal4[8];
    __stosb((unsigned char*)aLocal4, 0, 16);
    void* pLocal5 = pArg3;
    int nLocal6 = tLocal3.n24 - tLocal3.n38;
    int nLocal7 = 8 - nLocal6;
    if (nLocal6 < 0 || nLocal6 > 8)
    {
        return 0;
    }
    if (nLocal7 < 0 || nLocal7 + nLocal6 > 8)
    {
        return 0;
    }
    memcpy(&((Object_145367910_4*)(&aLocal4[nLocal7]))->n00, (short*)pLocal5 + tLocal3.n38, (long long)nLocal6 << 1);
    memcpy(&((Object_145367910_5*)(&aLocal4[0]))->n00, &((short*)pLocal5)[0], (long long)tLocal3.n38 << 1);
    memcpy(&((short*)pArg3)[0], &aLocal4[0], 16);
    return (void*)1;
}
