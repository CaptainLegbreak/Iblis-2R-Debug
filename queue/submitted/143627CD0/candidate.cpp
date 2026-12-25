// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143627CD0;
struct Object_143627CD0_1;
struct Object_143627CD0_2;
struct Object_143627CD0_3;
struct Object_143627CD0_3
{
    void* _unk0x00[2];
};
struct Object_143627CD0_2
{
    void* _unk0x00[2];
};
struct Object_143627CD0_1
{
    void* _unk0x00[3];
};
struct Object_143627CD0
{
    void** p00;                             // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x40];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x47];
    unsigned int n98;                       // 0x98
    int n9C;                                // 0x9C
    unsigned char nA0;                      // 0xA0
};

extern unsigned char g_000000014823F380;   // 0x000000014823F380
void sub_000000014054AD00(void*, unsigned int, unsigned char);   // 0x000000014054AD00
void* sub_00000001435FB1C0(void*, void*);   // 0x00000001435FB1C0
void sub_00000001435FB7A0(void*);   // 0x00000001435FB7A0
void* sub_00000001435FCAB0(void*);   // 0x00000001435FCAB0
void* sub_00000001435FCAD0(void*);   // 0x00000001435FCAD0
void sub_00000001435FD020(void*, unsigned int);   // 0x00000001435FD020
void sub_00000001435FD120(void*, unsigned int);   // 0x00000001435FD120
int sub_0000000143627F70(void*, void*);   // 0x0000000143627F70
// iblis: differs this caller does not show the class behind the pointer
int sub_000000014362BA10(void*, void*, void*, int, void*);   // 0x000000014362BA10
void sub_000000014362BE70(void*, void*, void*);   // 0x000000014362BE70
void* sub_000000014362D6D0(void*, void*);   // 0x000000014362D6D0
void* sub_000000014362DA70(void*, void*);   // 0x000000014362DA70
void sub_00000001436357A0(void*, int);   // 0x00000001436357A0

// 0x0000000143627CD0
int sub_0000000143627CD0(Object_143627CD0* pArg1)
{
    sub_000000014362BE70(&pArg1->n98, &pArg1->n9C, pArg1->p08);
    void* pLocal1 = &pArg1->nA0;
    sub_00000001436357A0(pLocal1, pArg1->n98);
    for (unsigned int nLocal2 = 0; nLocal2 < pArg1->n98; ++nLocal2)
    {
        void* pLocal3 = &pArg1->nA0;
        void* pLocal4 = sub_000000014362DA70(pLocal3, *pArg1->p00);
        sub_000000014054AD00(pLocal4, pArg1->n9C, g_000000014823F380);
    }
    int numSpans = 0;
    int nLocal5 = sub_000000014362BA10(pArg1, nullptr, nullptr, 0, &numSpans);
    if (nLocal5 != 0)
        return nLocal5;
    Object_143627CD0_1 tLocal6;
    sub_00000001435FB1C0(&tLocal6, *pArg1->p00);
    sub_00000001435FD020(&tLocal6, numSpans);
    void* pLocal7 = &pArg1->n50;
    sub_00000001435FD120(pLocal7, numSpans);
    int numSpansPostAlloc = 0;
    int nLocal8 = numSpans;
    void* pLocal9 = sub_00000001435FCAB0(&tLocal6);
    void* pLocal10 = sub_00000001435FCAD0(&pArg1->n50);
    nLocal5 = sub_000000014362BA10(pArg1, pLocal10, pLocal9, nLocal8, &numSpansPostAlloc);
    if (nLocal5 != 0)
    {
        int nLocal11 = nLocal5;
        sub_00000001435FB7A0(&tLocal6);
        return nLocal11;
    }
#line 430 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\maintenance\\compactor.cpp"
    D2_ASSERT(numSpans == numSpansPostAlloc);
    Object_143627CD0_2 tLocal12;
    Object_143627CD0_2* pLocal13 = &tLocal12;
    Object_143627CD0_3 tLocal14;
    tLocal14 = *(Object_143627CD0_3*)sub_000000014362D6D0(pLocal13, &tLocal6);
    int nLocal15 = sub_0000000143627F70(pArg1, &tLocal14);
    sub_00000001435FB7A0(&tLocal6);
    return nLocal15;
}
