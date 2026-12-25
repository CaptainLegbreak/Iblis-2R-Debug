// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void* (*Fn_140511AD0)(void*, int, int);
struct D2RosterPetStrc;
struct IAllocator_415AEB00;
struct Object_140511AD0;
struct Object_140511FB0;
struct Object_140511AD0
{
    char _unk0x00[0x8];
    Fn_140511AD0 p08;                       // 0x08
};
struct D2RosterPetStrc
{
    unsigned short nClassId;                // 0x00
    char _unk0x02[0x2];
    int nType;                              // 0x04
    int n08;                                // 0x08
    int dwOwnerId;                          // 0x0C
    char _unk0x10[0xC];
    int n1C;                                // 0x1C
    int bDead;                              // 0x20
    char _unk0x24[0xC];
    Object_140511FB0* p30;                  // 0x30
};
struct IAllocator_415AEB00
{
    Object_140511AD0* pVtbl;                // 0x00
};

extern Object_140511FB0* g_0000000149D809E8;   // 0x0000000149D809E8
D2RosterPetStrc* sub_0000000140511F60(int);   // 0x0000000140511F60
void sub_0000000140511FB0(int);   // 0x0000000140511FB0
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x0000000140511AD0
void sub_0000000140511AD0(int nArg1, int nArg2, int nArg3, unsigned short nArg4)
{
    if (nArg3 == 7)
        sub_0000000140511FB0(nArg1);
    D2RosterPetStrc* pLocal1 = sub_0000000140511F60(nArg1);
    if (pLocal1)
    {
        pLocal1->dwOwnerId = nArg2;
        pLocal1->nType = nArg3;
        pLocal1->nClassId = nArg4;
        pLocal1->bDead = 0;
        return;
    }
    IAllocator_415AEB00* pLocal2 = FOG_GetAllocator();
    pLocal1 = (D2RosterPetStrc*)pLocal2->pVtbl->p08(pLocal2, 56, 16);
    memset(pLocal1, 0, 56);
    pLocal1->n08 = nArg1;
    pLocal1->dwOwnerId = nArg2;
    pLocal1->nType = nArg3;
    pLocal1->nClassId = nArg4;
    pLocal1->n1C = 100;
    pLocal1->p30 = g_0000000149D809E8;
    g_0000000149D809E8 = (Object_140511FB0*)pLocal1;
}
