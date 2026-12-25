// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void (*Fn_1442D7850)(void*, void*, int);
typedef void (*Fn_1442D7850_1)(void*, void*);
typedef int (*Fn_1442D7850_2)(void*, void*);
typedef void (*Fn_1442D7850_3)(void*, void*, int, void*, int);
struct Object_1442D7850;
struct Object_1442D7850_1;
struct Object_1442D7850_2;
struct Object_1442D7850_3;
struct Object_1442D7850_4;
struct Object_1442D7850_4
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_1442D7850_3
{
    char _unk0x00[0x20];
};
struct Object_1442D7850_2
{
    char _unk0x00[0x40];
};
struct Object_1442D7850_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0xC];
    int n30;                                // 0x30
};
struct Object_1442D7850
{
    char _unk0x00[0x1F00];
    int n1F00;                              // 0x1F00
    char _unk0x1F04[0x24];
    long long n1F28;                        // 0x1F28
    char _unk0x1F30[0x434];
    int n2364;                              // 0x2364
    int n2368;                              // 0x2368
    char _unk0x236C[0x6404];
    Fn_1442D7850 p8770;                     // 0x8770
    char _unk0x8778[0x10];
    Fn_1442D7850_1 p8788;                   // 0x8788
};

extern Fn_1442D7850_3 g_000000014B8A1718;   // 0x000000014B8A1718
extern Fn_1442D7850_2 g_000000014B8A1818;   // 0x000000014B8A1818
int sub_00000001442D7110(void*, void*, int, void*, void*);   // 0x00000001442D7110
void sub_00000001442D7790(int*, int*);   // 0x00000001442D7790
void sub_00000001443B4490(void*, void*, int, int, void*, int, unsigned char);   // 0x00000001443B4490
void sub_00000001443CF7B0(void*, void*, int);   // 0x00000001443CF7B0

// 0x00000001442D7850
int sub_00000001442D7850(Object_1442D7850* pArg1, Object_1442D7850_4* pArg2, Object_1442D7850_1* pArg3, int* pArg4, int* pArg5, unsigned char* pArg6, unsigned char* pArg7, int* pArg8, int* pArg9, int* pArg10)
{
    int nLocal1 = 0x7FFFFFFF;
    int nLocal2 = 0;
    unsigned char nLocal3 = *pArg6;
    unsigned char nLocal4 = *pArg6;
    unsigned char nLocal5 = *pArg7;
    unsigned char nLocal6 = *pArg7;
    int nLocal7 = pArg1->n1F00;
    long long nLocal8 = (long long)pArg3->n20 + pArg1->n1F28;
    unsigned char* pLocal9 = (unsigned char*)(nLocal8 - (long long)nLocal7);
    void* pLocal10 = (void*)(nLocal8 - 1);
    unsigned char nLocal11 = pLocal9[-1];
    Object_1442D7850_2 tLocal13;
    Object_1442D7850_3 tLocal14;
    for (int nLocal12 = 0; nLocal12 <= 9; ++nLocal12)
    {
        nLocal2 = pArg5[nLocal12];
        sub_00000001443B4490(pLocal9, pLocal10, nLocal7, nLocal12, pArg3->p10, 16, nLocal11);
        sub_00000001443CF7B0(pArg2, pArg3, 16);
        pArg1->p8770(pArg2->p00, pArg2->p08, 32);
        pArg1->p8788(pArg2, pArg3);
        nLocal4 = nLocal3;
        nLocal6 = nLocal5;
        int nLocal15 = sub_00000001442D7110(pArg1, pArg3, 3, &nLocal4, &nLocal6);
        nLocal2 += nLocal15;
        int nLocal16 = g_000000014B8A1818(pArg2->p08, pArg3->p08) >> 2;
        int nLocal17 = (nLocal2 * pArg1->n2368 + 128 >> 8) + pArg1->n2364 * nLocal16;
        if (nLocal17 < nLocal1)
        {
            *pArg8 = nLocal2;
            *pArg9 = nLocal15;
            *pArg10 = nLocal16;
            nLocal1 = nLocal17;
            *pArg4 = nLocal12;
            *pArg6 = nLocal4;
            *pArg7 = nLocal6;
            sub_00000001442D7790((int*)(&tLocal13), (int*)pArg3->p10);
            memcpy(&tLocal14, pArg3->p08, 32);
        }
    }
    pArg3->n30 = *pArg4;
    g_000000014B8A1718(&tLocal14, &tLocal13, 16, (void*)nLocal8, nLocal7);
    return nLocal1;
}
