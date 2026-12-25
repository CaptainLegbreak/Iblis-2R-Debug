// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct ImGuiContext ImGuiContext;
typedef struct Object_14298C9E0 Object_14298C9E0;
typedef struct Object_14298C9E0_1 Object_14298C9E0_1;
typedef struct Object_1429AE140_5 Object_1429AE140_5;
typedef struct Object_1429AE7E0 Object_1429AE7E0;
typedef struct Object_1429AE7E0_1 Object_1429AE7E0_1;
typedef struct Object_1429AE7E0_2 Object_1429AE7E0_2;
typedef struct Object_1429AE7E0_3 Object_1429AE7E0_3;
typedef struct Object_1429AE7E0_4 Object_1429AE7E0_4;
typedef struct Object_1429AE7E0_5 Object_1429AE7E0_5;
typedef struct Object_1429AE7E0_6 Object_1429AE7E0_6;
struct Object_1429AE7E0_6
{
    long long _unk0x00[2];
};
struct Object_1429AE7E0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x12B];
    int n13C;                           // 0x13C
    char _unk0x140[0xC];
    int n14C;                           // 0x14C
    char _unk0x150[0x64];
    int n1B4;                           // 0x1B4
    int n1B8;                           // 0x1B8
    char _unk0x1BC[0x9C];
    unsigned char n258;                 // 0x258
    char _unk0x259[0x3];
    float f25C;                         // 0x25C
    char _unk0x260[0x4];
    float f264;                         // 0x264
    char _unk0x268[0x160];
    Object_1429AE7E0_6 a3C8[1];
};
struct Object_1429AE7E0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    float f04;                          // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    float f0C;                          // 0x0C
};
struct Object_1429AE7E0_2
{
    void* _unk0x00[2];
};
struct Object_1429AE7E0_3
{
    char _unk0x00[0x1BF8];
    void* p1BF8;                        // 0x1BF8
    int n1C00;                          // 0x1C00
    int n1C04;                          // 0x1C04
    char _unk0x1C08[0x3C];
    int n1C44;                          // 0x1C44
    int n1C48;                          // 0x1C48
    unsigned char n1C4C;                // 0x1C4C
    char _unk0x1C4D[0x4];
    unsigned char n1C51;                // 0x1C51
    char _unk0x1C52[0x2];
    int n1C54;                          // 0x1C54
    unsigned char n1C58;                // 0x1C58
    char _unk0x1C59[0x10];
    unsigned char n1C69;                // 0x1C69
    char _unk0x1C6A[0x2];
    int n1C6C;                          // 0x1C6C
    char _unk0x1C70[0x18];
    unsigned char n1C88;                // 0x1C88
    char _unk0x1C89[0x2F];
    unsigned char n1CB8;                // 0x1CB8
    char _unk0x1CB9[0x2F];
    unsigned char n1CE8;                // 0x1CE8
};
struct Object_1429AE7E0_4
{
    long long _unk0x00[2];
};
struct Object_1429AE7E0_5
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0xC];
    unsigned char n1C;                  // 0x1C
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_000000014298B1B0(void*, void*, void*);   // 0x000000014298B1B0
bool sub_000000014298C9E0(Object_14298C9E0*, Object_14298C9E0_1*);   // 0x000000014298C9E0
void* sub_000000014299FA20(void*, void*, void*);   // 0x000000014299FA20
int sub_00000001429ADD10(void);   // 0x00000001429ADD10
unsigned char sub_00000001429AE140(Object_1429AE140_5*, Object_1429AE7E0_4);   // 0x00000001429AE140
// iblis: differs a struct is passed by value
float sub_00000001429B3C40(float, float, float);   // 0x00000001429B3C40

// 0x00000001429AE7E0
void sub_00000001429AE7E0(Object_1429AE7E0* pArg1, Object_1429AE7E0_1* pArg2, int nArg3)
{
    Object_1429AE7E0_3* pLocal1 = (Object_1429AE7E0_3*)GImGui_00000001434F0E50;
    int nLocal2 = pArg1->n1B8;
    void* pLocal4;
    void* pLocal3 = sub_000000014299FA20(&pLocal4, &pArg2->n08, &pArg1->n10);
    void* pLocal6;
    void* pLocal5 = sub_000000014299FA20(&pLocal6, &pArg2->n00, &pArg1->n10);
    Object_1429AE7E0_2 tLocal7;
    sub_000000014298B1B0(&tLocal7, pLocal5, pLocal3);
    if (pLocal1->n1C51 && pLocal1->n1C44 == pArg1->n13C)
    {
        if ((nLocal2 & 16) == 0 || pLocal1->n1C54 == 0)
        {
            pLocal1->n1C54 = nArg3;
            *(Object_1429AE7E0_4*)(&pLocal1->n1C58) = *(Object_1429AE7E0_4*)(&tLocal7);
        }
        if ((nLocal2 & 16) == 0)
        {
            pLocal1->n1C51 = 0;
            sub_00000001429ADD10();
        }
    }
    if ((pLocal1->n1C00 != nArg3 || pLocal1->n1C6C & 16) && (nLocal2 & 12) == 0)
    {
        Object_1429AE7E0_5* pLocal8 = pArg1 == pLocal1->p1BF8 ? (void*)(&pLocal1->n1C88) : (void*)(&pLocal1->n1CE8);
        int nLocal9;
        if (pLocal1->n1C69 && sub_00000001429AE140((Object_1429AE140_5*)pLocal8, *(Object_1429AE7E0_4*)pArg2))
        {
            nLocal9 = 1;
        }
        else
        {
            nLocal9 = 0;
        }
        unsigned char nLocal10 = *(unsigned char*)((char*)&nLocal9 + 0);
        if (nLocal10)
        {
            pLocal8->p00 = pArg1;
            pLocal8->n08 = nArg3;
            pLocal8->n0C = pArg1->n14C;
            *(Object_1429AE7E0_4*)(&pLocal8->n1C) = *(Object_1429AE7E0_4*)(&tLocal7);
        }
        float fLocal11 = 0.699999988f;
        void* pLocal12;
        if (pLocal1->n1C6C & 32 && (pLocal12 = &pArg1->n258, sub_000000014298C9E0((Object_14298C9E0*)pLocal12, (Object_14298C9E0_1*)pArg2)) && sub_00000001429B3C40(pArg2->f0C, pArg1->f25C, pArg1->f264) - sub_00000001429B3C40(pArg2->f04, pArg1->f25C, pArg1->f264) >= (pArg2->f0C - pArg2->f04) * 0.699999988f && sub_00000001429AE140((Object_1429AE140_5*)(&pLocal1->n1CB8), *(Object_1429AE7E0_4*)pArg2))
        {
            pLocal8 = (Object_1429AE7E0_5*)(&pLocal1->n1CB8);
            pLocal8->p00 = pArg1;
            pLocal8->n08 = nArg3;
            pLocal8->n0C = pArg1->n14C;
            *(Object_1429AE7E0_4*)(&pLocal8->n1C) = *(Object_1429AE7E0_4*)(&tLocal7);
        }
    }
    if (pLocal1->n1C00 == nArg3)
    {
        pLocal1->p1BF8 = pArg1;
        pLocal1->n1C44 = pArg1->n13C;
        pLocal1->n1C04 = pArg1->n14C;
        pLocal1->n1C4C = 1;
        pLocal1->n1C48 = pArg1->n1B4;
        *(Object_1429AE7E0_4*)(&pArg1->a3C8[pArg1->n13C]) = *(Object_1429AE7E0_4*)(&tLocal7);
    }
}
