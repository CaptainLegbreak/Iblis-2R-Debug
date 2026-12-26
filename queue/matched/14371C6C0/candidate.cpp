#include "malloc.h"

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);
struct Object_14371D3D0;
struct Object_14371C6C0;
struct Object_14371C6C0_1;
struct Object_14371C6C0_2;
struct Object_14371C6C0_3;
struct Object_14371C6C0_4;
struct Object_14371C6C0_5;
struct Object_14371C6C0_6;
struct Object_14371C6C0
{
    int n00;                            // 0x00
    unsigned int n04;                   // 0x04
    unsigned int n08;                            // 0x08
    char _unk0x0C[0x4];
    Object_14371C6C0_6* p10;            // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_14371C6C0_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    unsigned int n0C;                   // 0x0C
    unsigned int n10;                   // 0x10
    unsigned int n14;                   // 0x14
    int a18[1];
};
struct Object_14371C6C0_2
{
    unsigned int n00;                   // 0x00
};
struct Object_14371C6C0_3
{
    unsigned int n00;                   // 0x00
};
struct Object_14371C6C0_4
{
    int n00;                            // 0x00
};
struct Object_14371C6C0_5
{
    unsigned int n00;                   // 0x00
};
struct Object_14371C6C0_6
{
    unsigned char n00;                  // 0x00
};

struct sub_000000014371DCD0_Vector
{
    void sub_000000014371DCD0();   // 0x000000014371DCD0
    void* _unk0x00[1];
};
extern unsigned char g_000000014B08610C;   // 0x000000014B08610C
extern void* g_000000014B086110;   // 0x000000014B086110
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
int sub_0000000141017520(void*);   // 0x0000000141017520
void* sub_000000014371D3D0(Object_14371D3D0*);   // 0x000000014371D3D0
int sub_0000000143B641C2(void*, int, void*, int);   // 0x0000000143B641C2
// iblis: differs the caller passes 8 bytes
void sub_0000000143B641DA(void*, int, int, int);   // 0x0000000143B641DA

// 0x000000014371C6C0
bool sub_000000014371C6C0(unsigned int nArg1, Object_14371C6C0_2* pArg2, Object_14371C6C0_3* pArg3, Object_14371C6C0_4* pArg4, Object_14371C6C0_5* pArg5, void* pArg6)
{
    ((sub_000000014371DCD0_Vector*)pArg6)->sub_000000014371DCD0();
    if (!g_000000014B08610C)
    {
        return false;
    }
    if (!nArg1)
    {
        return false;
    }
    Object_14371C6C0 tLocal1;
    tLocal1.n00 = -1;
    while (nArg1 & 1)
    {
        ++tLocal1.n00;
        nArg1 = nArg1 >> 1;
    }
    tLocal1.n08 = sub_0000000143B641C2(g_000000014B086110, tLocal1.n00, 0, 0);
    if (!tLocal1.n08)
    {
        return false;
    }
    unsigned char nLocal2 = 0;
    tLocal1.p18 = sub_0000000140335550((void*)28, _alloca((unsigned long long)tLocal1.n08));
    Object_14371C6C0_1* pLocal3 = (Object_14371C6C0_1*)tLocal1.p18;
    sub_0000000143B641C2(g_000000014B086110, tLocal1.n00, pLocal3, tLocal1.n08);
    if (!pLocal3->n14)
    {
        sub_0000000143B641DA(g_000000014B086110, 23, tLocal1.n00, 9);
        return false;
    }
    while (pLocal3->n0C < pLocal3->n10)
    {
        if (pLocal3->n10 > pLocal3->n14)
        {
            pLocal3->n10 -= pLocal3->n14;
        }
        else
        {
            pLocal3->n10 = 0;
        }
        nLocal2 = 1;
    }
    while (pLocal3->n10 + pLocal3->n14 <= pLocal3->n0C)
    {
        pLocal3->n10 += pLocal3->n14;
        nLocal2 = 1;
    }
    if (nLocal2)
    {
        sub_0000000143B641DA(g_000000014B086110, 22, tLocal1.n00, pLocal3->n10);
        return false;
    }
    pArg2->n00 = pLocal3->n10;
    pArg3->n00 = pLocal3->n14;
    pArg4->n00 = pLocal3->n08;
    pArg5->n00 = pLocal3->n0C;
    tLocal1.n04 = 0;
    for (; tLocal1.n04 < pLocal3->n14; ++tLocal1.n04)
    {
        if (pLocal3->n10 + tLocal1.n04 == pLocal3->n08)
        {
            break;
        }
        tLocal1.p10 = (Object_14371C6C0_6*)sub_000000014371D3D0((Object_14371D3D0*)pArg6);
        tLocal1.p20 = &((char*)pLocal3)[(unsigned int)pLocal3->a18[pLocal3->n10 + tLocal1.n04]];
        WideCharToMultiByte(0xFDE9, 0, tLocal1.p20, -1, &tLocal1.p10->n00, sub_0000000141017520(&tLocal1.p10->n00), 0, 0);
    }
    return true;
}
