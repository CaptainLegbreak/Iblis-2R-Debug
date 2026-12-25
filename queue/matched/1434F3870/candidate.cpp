// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void* (*Fn_1434F3870)(void*, void*, int);
typedef void (*Fn_1434F3870_1)(void*, void*);
struct IAllocator_415AEB00;
struct Object_1434F3870;
struct Reader_140AA3080;
struct Object_1434F3870
{
    char _unk0x00[0x8];
    Fn_1434F3870 p08;                       // 0x08
    char _unk0x10[0x10];
    Fn_1434F3870_1 p20;                     // 0x20
};
struct Reader_140AA3080
{
    char _unk0x00[0x144];
    unsigned int nLimit;                    // 0x144
    char _unk0x148[0x60];
    int n1A8;                               // 0x1A8
    int n1AC;                               // 0x1AC
    int n1B0;                               // 0x1B0
    int n1B4;                               // 0x1B4
    int n1B8;                               // 0x1B8
    int n1BC;                               // 0x1BC
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x67];
    long long pBuffer;                      // 0x228
    int nCachedPosition;                    // 0x230
    unsigned int nCachedValue;              // 0x234
};
struct IAllocator_415AEB00
{
    Object_1434F3870* pVtbl;                // 0x00
};

extern int g_000000014B07A1C8;   // 0x000000014B07A1C8
unsigned int sub_00000001434F35F0(Reader_140AA3080*, unsigned int, void*, unsigned int);   // 0x00000001434F35F0
void sub_000000014351D580(void*);   // 0x000000014351D580
void* sub_000000014351D610(void*, void*, unsigned int);   // 0x000000014351D610
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
int sub_00000001437EE220(int, void*, int);   // 0x00000001437EE220

// 0x00000001434F3870
int sub_00000001434F3870(Reader_140AA3080* pArg1, int nArg2, void* pArg3, unsigned int nArg4)
{
    if (pArg1->nLimit <= nArg2)
        return 0;
    nArg4 = nArg4 < pArg1->nLimit - nArg2 ? nArg4 : pArg1->nLimit - nArg2;
    if (nArg4 == 0)
        return 0;
    if (pArg1->pBuffer == 0)
    {
        IAllocator_415AEB00* pLocal1 = FOG_GetAllocator();
        pArg1->pBuffer = (long long)pLocal1->pVtbl->p08(pLocal1, (void*)(unsigned long long)pArg1->nLimit, 16);
        if (pArg1->n1B8 != 0 && g_000000014B07A1C8 != 0)
        {
            pArg1->n1A8 = 0;
            sub_000000014351D580(&pArg1->n1C0);
            pArg1->n1BC = 2;
        }
        else if (pArg1->n1AC != 0)
        {
            pArg1->n1B4 = 0;
            pArg1->n1A8 = 0;
            pArg1->n1B0 = 2;
        }
        pArg1->nCachedValue = sub_00000001434F35F0(pArg1, 0, (void*)pArg1->pBuffer, pArg1->nLimit);
        if (pArg1->nCachedValue != pArg1->nLimit)
        {
            IAllocator_415AEB00* pLocal2 = FOG_GetAllocator();
            pLocal2->pVtbl->p20(pLocal2, (void*)pArg1->pBuffer);
            pArg1->pBuffer = 0;
            return 0;
        }
        pArg1->nCachedPosition = 0;
        if (pArg1->n1B8 != 0 && pArg1->n1BC == 2)
        {
            sub_000000014351D610(&pArg1->n1C0, (void*)pArg1->pBuffer, pArg1->nCachedValue);
            pArg1->n1A8 = pArg1->n1A8 + pArg1->nCachedValue;
        }
        else if (pArg1->n1AC != 0 && pArg1->n1B0 == 2)
        {
            pArg1->n1B4 = sub_00000001437EE220(pArg1->n1B4, (void*)pArg1->pBuffer, pArg1->nCachedValue);
            pArg1->n1A8 = pArg1->n1A8 + pArg1->nCachedValue;
        }
    }
    memcpy(pArg3, (const void*)((unsigned long long)(unsigned int)nArg2 + pArg1->pBuffer), nArg4);
    return nArg4;
}
