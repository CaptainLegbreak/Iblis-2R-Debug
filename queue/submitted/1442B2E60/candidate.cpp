// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void (*Fn_1442B2E60)(void*);
struct Object_1442B2E60;
struct Object_1442B2E60_1;
struct Object_1442B2E60_2;
struct Object_1442B2E60_3;
struct Object_1442B2E60_4;
struct Object_1442BA630;
struct Object_1442BA630_1;
struct Object_1442B2E60_4
{
    char _unk0x00[0x270];
    unsigned char n270;                     // 0x270
    char _unk0x271[0x459F];
    int n4810;                              // 0x4810
    char _unk0x4814[0x694];
    void* p4EA8;                            // 0x4EA8
    void* p4EB0;                            // 0x4EB0
};
struct Object_1442B2E60_3
{
    Object_1442B2E60_4* p00;                // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    char _unk0x28[0x8];
    int n30;                                // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
    unsigned long long n40;                 // 0x40
    char _unk0x48[0x30];
    int n78;                                // 0x78
    int n7C;                                // 0x7C
};
struct Object_1442B2E60_2
{
    char _unk0x00[0x18];
    Object_1442B2E60_3* p18;                // 0x18
    char _unk0x20[0x8];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
};
struct Object_1442B2E60_1
{
    char _unk0x00[0xE4];
    unsigned char nE4;                      // 0xE4
    char _unk0xE5[0x7];
    int nEC;                                // 0xEC
    int nF0;                                // 0xF0
    char _unk0xF4[0x14];
    void* p108;                             // 0x108
    void* p110;                             // 0x110
    char _unk0x118[0xA0];
    int n1B8;                               // 0x1B8
    char _unk0x1BC[0x4];
    Object_1442B2E60_2* p1C0;               // 0x1C0
    int n1C8;                               // 0x1C8
    int n1CC;                               // 0x1CC
    int n1D0;                               // 0x1D0
    char _unk0x1D4[0x4];
    int n1D8;                               // 0x1D8
};
struct Object_1442B2E60
{
    char _unk0x00[0x18];
    Fn_1442B2E60 p18;                       // 0x18
    Fn_1442B2E60 p20;                       // 0x20
};

extern char g_0000000149CA9930[];   // 0x0000000149CA9930
int sub_00000001442B2110(void*, unsigned int, void*, void*, void*, void*);   // 0x00000001442B2110
void sub_00000001442B2570(void*, void*);   // 0x00000001442B2570
int sub_00000001442B2590(void*, void*);   // 0x00000001442B2590
void sub_00000001442B2E00(void*, void*);   // 0x00000001442B2E00
void* sub_00000001442BA630(Object_1442BA630**, Object_1442BA630_1*);   // 0x00000001442BA630
void* sub_00000001442C05F0();   // 0x00000001442C05F0
void* sub_00000001442CD690(void*, void*);   // 0x00000001442CD690

// 0x00000001442B2E60
int sub_00000001442B2E60(Object_1442B2E60_1* pArg1, void** pArg2, int nArg3, void* pArg4)
{
    Object_1442B2E60* pLocal1 = (Object_1442B2E60*)sub_00000001442C05F0();
    if (pArg1->nEC == 0)
    {
        int nLocal2 = 0;
        int nLocal3 = sub_00000001442B2110(*pArg2, nArg3, &pArg1->nE4, &nLocal2, pArg1->p108, pArg1->p110);
        if (nLocal3 != 0)
            return nLocal3;
        if (pArg1->nF0 == 0 && nLocal2 == 0)
            return 1;
    }
    if (pArg1->n1B8 == 0)
    {
        Object_1442B2E60_2* pLocal4 = pArg1->p1C0;
        Object_1442B2E60_3* pLocal5 = pLocal4->p18;
        pLocal5->p08 = *pArg2;
        pLocal5->p18 = (void*)(unsigned long long)(unsigned int)nArg3;
        pLocal5->p20 = pArg4;
        pLocal5->n30 = 1;
        pLocal5->p00->p4EA8 = pArg1->p108;
        pLocal5->p00->p4EB0 = pArg1->p110;
        pLocal4->n28 = 0;
        pLocal1->p20(pLocal4);
        *pArg2 = pLocal5->p10;
        if (pLocal4->n28 != 0)
            return sub_00000001442B2590(pArg1, &pLocal5->p00->n270);
        sub_00000001442B2E00(pArg1, pLocal5->p00);
    }
    else
    {
        Object_1442B2E60_2* pLocal6 = &pArg1->p1C0[pArg1->n1CC];
        Object_1442B2E60_3* pLocal7 = pLocal6->p18;
        if (pArg1->n1CC != pArg1->n1D0)
            sub_00000001442CD690(&pArg1->p1C0[pArg1->n1CC], &pArg1->p1C0[pArg1->n1D0]);
        pLocal7->p00->n4810 = 0;
        if (pLocal7->n40 < (unsigned long long)(unsigned int)nArg3)
        {
            pLocal7->p38 = sub_00000001442BA630((Object_1442BA630**)pLocal7->p38, (Object_1442BA630_1*)(unsigned long long)(unsigned int)nArg3);
            if (!pLocal7->p38)
            {
                sub_00000001442B2570(pArg1, g_0000000149CA9930);
                return 2;
            }
            pLocal7->n40 = (unsigned long long)(unsigned int)nArg3;
        }
        pLocal7->p18 = (void*)(unsigned long long)(unsigned int)nArg3;
        memcpy(pLocal7->p38, *pArg2, (unsigned long long)(unsigned int)nArg3);
        pLocal7->n7C = 0;
        pLocal7->n78 = 0;
        pLocal7->n30 = 1;
        pLocal7->p08 = pLocal7->p38;
        pLocal7->p20 = pArg4;
        if (pArg1->n1CC != pArg1->n1D0)
            pArg1->n1D0 = (pArg1->n1D0 + 1) % pArg1->n1C8;
        pArg1->n1CC = (pArg1->n1CC + 1) % pArg1->n1C8;
        --pArg1->n1D8;
        pLocal6->n28 = 0;
        pLocal1->p18(pLocal6);
    }
    return 0;
}
