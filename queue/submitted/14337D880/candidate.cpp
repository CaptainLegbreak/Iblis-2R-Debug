// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14337CE50;
struct Object_14337D0A0;
struct Object_14337D1D0;
struct _LIST_ENTRY;
struct Object_14337D880;
struct Object_14337D880
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
    int n70;                                // 0x70
    char _unk0x74[0x4];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x1F];
    unsigned char n98;                      // 0x98
    char _unk0x99[0xF];
    void* pA8;                              // 0xA8
    void* pB0;                              // 0xB0
    void* pB8;                              // 0xB8
    char _unk0xC0[0x8];
    void* pC8;                              // 0xC8
    void* pD0;                              // 0xD0
    void* pD8;                              // 0xD8
    int nE0;                                // 0xE0
    char _unk0xE4[0x4];
    void* pE8;                              // 0xE8
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x2F];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x27];
    unsigned char n148;                     // 0x148
    char _unk0x149[0x27];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x3];
    float f174;                             // 0x174
    char _unk0x178[0x8];
    float f180;                             // 0x180
    char _unk0x184[0xC];
    float f190;                             // 0x190
    int n194;                               // 0x194
    void* p198;                             // 0x198
    void* p1A0;                             // 0x1A0
};

extern char g_000000014B0797B8[];   // 0x000000014B0797B8
void* sub_000000014337CE50(Object_14337CE50*);   // 0x000000014337CE50
void* sub_000000014337D0A0(Object_14337D0A0*, void*);   // 0x000000014337D0A0
void* sub_000000014337D1D0(Object_14337D1D0*);   // 0x000000014337D1D0
namespace pmD3DX12Residency { namespace Internal {
void InitializeListHead(_LIST_ENTRY*);   // 0x00000001433A00D0
} }

// 0x000000014337D880
void* sub_000000014337D880(Object_14337D880* pArg1, void* pSyncManagerIn)
{
    pArg1->p00 = (void*)7;
    pArg1->p08 = 0;
    pArg1->p10 = (void*)0xFFFFFFFFFFFFFFFFULL;
    pArg1->p18 = (void*)0xFFFFFFFFFFFFFFFFULL;
    sub_000000014337CE50((Object_14337CE50*)(&pArg1->n20));
    pArg1->n48 = 0;
    pArg1->p50 = 0;
    pArg1->p58 = 0;
    pArg1->n70 = 0;
    sub_000000014337D0A0((Object_14337D0A0*)(&pArg1->n78), 0);
    pArg1->pA8 = 0;
    pArg1->pB0 = (void*)0xFFFFFFFFFFFFFFFFULL;
    pArg1->pB8 = (void*)0xFFFFFFFFFFFFFFFFULL;
    pArg1->pC8 = 0;
    pArg1->pD0 = 0;
    pArg1->pD8 = 0;
    pArg1->nE0 = 0;
    pArg1->pE8 = 0;
    sub_000000014337D1D0((Object_14337D1D0*)(&pArg1->nF0));
    sub_000000014337CE50((Object_14337CE50*)(&pArg1->n120));
    sub_000000014337CE50((Object_14337CE50*)(&pArg1->n148));
    pArg1->n170 = 0;
    pArg1->f174 = 1.0f;
    pArg1->f180 = 60.0f;
    pArg1->f190 = 0.699999988f;
    pArg1->n194 = 6;
    pArg1->p1A0 = pSyncManagerIn;
    pmD3DX12Residency::Internal::InitializeListHead((_LIST_ENTRY*)(&pArg1->n60));
    pmD3DX12Residency::Internal::InitializeListHead((_LIST_ENTRY*)(&pArg1->n98));
    pArg1->p198 = (void*)_InterlockedIncrement64((volatile long long*)g_000000014B0797B8);
    return pArg1;
}
