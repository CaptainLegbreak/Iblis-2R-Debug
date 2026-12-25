// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef int (*Fn_1433B8340)(int, void*, void*, void*);
typedef int (*Fn_1433B8340_1)(int, void*, void*);
struct Object_1433B8340;
struct Object_1433B8340_1;
struct Object_1433B8340_2;
struct Object_1433B8340_3;
struct Object_1433B8340_4;
struct Object_1433B8340_5;
struct Object_1433B8340_6;
struct Object_1433B8340_6
{
    char _unk0x00[0x80];
};
struct Object_1433B8340_5
{
    char _unk0x00[0x18];
};
struct Object_1433B8340_4
{
    char _unk0x00[0x18];
};
struct Object_1433B8340_3
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_1433B8340_2
{
    char _unk0x00[0x8];
    Object_1433B8340_1* p08;                // 0x08
    unsigned int n10;                       // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    unsigned int n20;                       // 0x20
};
struct Object_1433B8340_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1433B8340
{
    char _unk0x00[0xA0];
    Fn_1433B8340 pA0;                       // 0xA0
    Fn_1433B8340_1 pA8;                     // 0xA8
    char _unk0xB0[0x18];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x27];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x27];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x27];
    unsigned char n140;                     // 0x140
    char _unk0x141[0x97];
    void* p1D8;                             // 0x1D8
};

void* sub_0000000140385710(void*);   // 0x0000000140385710
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void* sub_0000000140486430(void*);   // 0x0000000140486430
void sub_0000000140486560(void*, void*);   // 0x0000000140486560
void sub_0000000140FFBF30(void*, void*);   // 0x0000000140FFBF30
void* sub_000000014332CB10(void*);   // 0x000000014332CB10
int sub_0000000143348FC0(void*);   // 0x0000000143348FC0
void* sub_00000001433BA8C0(void*, void*);   // 0x00000001433BA8C0
void* sub_00000001433BA9B0(void*, void*);   // 0x00000001433BA9B0
void* sub_00000001433BAAA0(void*, void*);   // 0x00000001433BAAA0
void sub_00000001433BB020(void*, int);   // 0x00000001433BB020

// 0x00000001433B8340
void sub_00000001433B8340(Object_1433B8340* pArg1, Object_1433B8340_2* pArg2)
{
    if (pArg1->p1D8)
    {
        Object_1433B8340_1* pLocal1 = pArg2->p08;
        Object_1433B8340_3 tLocal2;
        tLocal2.p00 = sub_000000014332CB10(&pLocal1->n30);
        tLocal2.p08 = (void*)(unsigned long long)(unsigned int)sub_0000000143348FC0(&pLocal1->n30);
        void* pLocal3;
        void* pLocal4;
        int nLocal5 = pArg1->pA0(521, &tLocal2, &pLocal4, &pLocal3);
        if ((nLocal5 & 0xFFF00000) == 0xBAD00000)
            sub_00000001433BB020(&pArg1->n140, nLocal5);
        Object_1433B8340_4 tLocal6;
        sub_0000000140385710(&tLocal6);
        sub_0000000140486560(&tLocal6, (void*)(unsigned long long)pArg2->n10);
        memcpy(sub_0000000140486430(&tLocal6), (const void*)pArg2->p08, pArg2->n10);
        sub_0000000140FFBF30(sub_00000001433BA9B0(&pArg1->nC8, &pLocal4), &tLocal6);
        *(void**)sub_00000001433BAAA0(&pArg1->nF0, &pLocal3) = pLocal4;
        if (pArg2->n20 > 0)
        {
            Object_1433B8340_5 tLocal7;
            sub_0000000140385710(&tLocal7);
            sub_0000000140486560(&tLocal7, (void*)(unsigned long long)pArg2->n20);
            memcpy(sub_0000000140486430(&tLocal7), pArg2->p18, pArg2->n20);
            Object_1433B8340_6 tLocal8;
            nLocal5 = pArg1->pA8(521, &tLocal2, &tLocal8);
            if ((nLocal5 & 0xFFF00000) == 0xBAD00000)
                sub_00000001433BB020(&pArg1->n140, nLocal5);
            sub_0000000140FFBF30(sub_00000001433BA8C0(&pArg1->n118, &tLocal8), &tLocal7);
            sub_00000001403871B0(&tLocal7);
        }
        sub_00000001403871B0(&tLocal6);
    }
}
