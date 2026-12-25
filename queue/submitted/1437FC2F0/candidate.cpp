// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void* (*Fn_1437FC2F0)(void*, int, int);
typedef void (*Fn_1437FC2F0_1)(void*, void*);
struct Object_1437FC2F0;
struct Object_1437FC2F0_1;
struct Object_1437FC2F0_2;
struct Object_1437FC2F0_3;
struct Object_1437FC2F0_3
{
    Object_1437FC2F0_1* p00;                // 0x00
    char _unk0x08[0x38];
    void* p40;                              // 0x40
    char _unk0x48[0x18];
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    char _unk0x70[0x18];
    void* p88;                              // 0x88
    char _unk0x90[0x4C0];
    int an550[1];                           // 0x550
};
struct Object_1437FC2F0_2
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
    char _unk0x34[0xC];
    void* p40;                              // 0x40
    char _unk0x48[0x18];
    unsigned long long n60;                 // 0x60
    long long n68;                          // 0x68
    char _unk0x70[0x18];
    long long n88;                          // 0x88
    char _unk0x90[0x4C0];
    unsigned char n550;                     // 0x550
    char _unk0x551[0x168B];
    unsigned char n1BDC;                    // 0x1BDC
};
struct Object_1437FC2F0_1
{
    char _unk0x00[0x28];
    Object_1437FC2F0_3* p28;                // 0x28
};
struct Object_1437FC2F0
{
    char _unk0x00[0x28];
    Object_1437FC2F0_2* p28;                // 0x28
    Fn_1437FC2F0 p30;                       // 0x30
    Fn_1437FC2F0_1 p38;                     // 0x38
    void* p40;                              // 0x40
};

int sub_00000001437FE0B0(void*);   // 0x00000001437FE0B0

// 0x00000001437FC2F0
int sub_00000001437FC2F0(Object_1437FC2F0_1* pArg1, Object_1437FC2F0* pArg2)
{
    if (sub_00000001437FE0B0(pArg2) || !pArg1)
        return -2;
    Object_1437FC2F0_2* pLocal1 = pArg2->p28;
    Object_1437FC2F0_3* pLocal2 = (Object_1437FC2F0_3*)pArg2->p30(pArg2->p40, 1, 0x1BF0);
    if (!pLocal2)
        return -4;
    void* pLocal3 = nullptr;
    if (pLocal1->p40)
    {
        pLocal3 = pArg2->p30(pArg2->p40, 1 << pLocal1->n30, 1);
        if (!pLocal3)
        {
            pArg2->p38(pArg2->p40, pLocal2);
            return -4;
        }
    }
    memcpy(pArg1, (const void*)pArg2, 88);
    memcpy(pLocal2, (const void*)pLocal1, 0x1BF0);
    pLocal2->p00 = pArg1;
    if (pLocal1->n60 >= (unsigned long long)(&pLocal1->n550) && pLocal1->n60 <= (unsigned long long)(&pLocal1->n1BDC))
    {
        pLocal2->p60 = &pLocal2->an550[(long long)(pLocal1->n60 - (long long)(&pLocal1->n550)) >> 2];
        pLocal2->p68 = &pLocal2->an550[pLocal1->n68 - (long long)(&pLocal1->n550) >> 2];
    }
    pLocal2->p88 = &pLocal2->an550[pLocal1->n88 - (long long)(&pLocal1->n550) >> 2];
    if (pLocal3)
    {
        unsigned int nLocal4 = 1 << pLocal1->n30;
        memcpy(pLocal3, pLocal1->p40, nLocal4);
    }
    pLocal2->p40 = pLocal3;
    pArg1->p28 = pLocal2;
    return 0;
}
