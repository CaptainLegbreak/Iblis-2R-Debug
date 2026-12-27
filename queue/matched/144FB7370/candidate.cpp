// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct Buffer;
struct Object_144B256F0;
struct Object_144FB7370;
struct Object_144FB7370_1;
struct Object_144FBA860;
struct Object_144FB7370_1
{
    int n00;                                // 0x00
    char _unk0x04[0x8C];
    int n90;                                // 0x90
};
struct Object_144FB7370
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_00000001493786B7[];   // 0x00000001493786B7
void* sub_0000000140335370(void*);   // 0x0000000140335370
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033AC50(void*, void*);   // 0x000000014033AC50
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_0000000140363840(void*);   // 0x0000000140363840
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_00000001403D2460(void*, void*, unsigned char);   // 0x00000001403D2460
// iblis: differs the pointer types here are ours, and the code is the same
bool sub_0000000144B256F0(Object_144B256F0*);   // 0x0000000144B256F0
bool sub_0000000144FBA860(Object_144FBA860*);   // 0x0000000144FBA860

// 0x0000000144FB7370
void* sub_0000000144FB7370(Object_144FB7370_1* pArg1, void* pArg2, Object_144FB7370** pArg3, unsigned char nArg4)
{
    unsigned char nLocal1 = 35;
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)g_00000001493786B7, (unsigned long long)sub_0000000140335370(&nLocal3));
    while (!sub_000000014033EFC0(&tLocal2) || *(char*)sub_000000014033AC50(&tLocal2, nullptr) == 35)
    {
        if (sub_0000000144B256F0((Object_144B256F0*)((long long)pArg3 + (long long)(*pArg3)->n04)))
        {
            pArg1->n00 = 12;
            break;
        }
        sub_00000001403D2460(pArg3, &tLocal2, nArg4);
        int nLocal4 = sub_0000000140382210((unsigned long long)(sub_0000000140363840(&tLocal2))) + 2;
        int nLocal5 = pArg1->n90;
        pArg1->n90 = nLocal5 + nLocal4;
        if (sub_0000000144FBA860((Object_144FBA860*)((long long)pArg3 + (long long)(*pArg3)->n04)))
        {
            pArg1->n00 = 10;
            break;
        }
    }
    sub_0000000140335390(pArg2, &tLocal2);
    FreeBuffer(tLocal2);
    return pArg2;
}
