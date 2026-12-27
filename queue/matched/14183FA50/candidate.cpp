// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14183FA50;
struct Object_14183FA50_1;
struct Object_14183FA50_2;
struct Object_14183FA50_3;
struct Object_14183FA50_4;
struct Object_14183FA50
{
    char _unk0x00[0x40];
    __m128 n40;                         // 0x40
    float f50;                          // 0x50
};
struct Object_14183FA50_1
{
    long long _unk0x00[8];
};
struct Object_14183FA50_2
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
};
struct Object_14183FA50_3
{
    char _unk0x00[0x640];
    unsigned char n640;                 // 0x640
    char _unk0x641[0x17];
    unsigned char n658;                 // 0x658
    char _unk0x659[0x17];
    unsigned char n670;                 // 0x670
};
struct Object_14183FA50_4
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145FF0D20;   // 0x0000000145FF0D20
void* sub_00000001418488E0(void*, int);   // 0x00000001418488E0
void* sub_0000000141848AB0(void*, int);   // 0x0000000141848AB0
void* sub_0000000141848B20(void*, int);   // 0x0000000141848B20
void sub_0000000141882160(void*, void*, float, void*);   // 0x0000000141882160
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000141885340(void*, void*, float, void*);   // 0x0000000141885340
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001418EA3E0(void*, void*, float, void*);   // 0x00000001418EA3E0
// iblis: differs the types here are placeholders, and the code is the same

extern Object_14183FA50_1 g_000000014826EF10;   // 0x000000014826EF10

// 0x000000014183FA50
void sub_000000014183FA50(Object_14183FA50_2* pArg1, Object_14183FA50_3* pArg2, Object_14183FA50* pArg3, float fArg4, Object_14183FA50_4* pArg5)
{
    pArg3->f50 = 0.0f;
    pArg3->n40 = g_0000000145FF0D20;
    *(Object_14183FA50_1*)pArg3 = g_000000014826EF10;
    switch (pArg1->n20)
    {
    case 0:
    {
        void* pLocal1 = &pArg2->n640;
        void* pLocal2 = sub_0000000141848B20(pLocal1, pArg1->n24);
        __m128 nLocal3 = pArg5->n00;
        sub_0000000141882160(pLocal2, pArg3, fArg4, &nLocal3);
        return;
    }
    case 1:
    {
        void* pLocal4 = &pArg2->n658;
        void* pLocal5 = sub_00000001418488E0(pLocal4, pArg1->n24);
        __m128 nLocal6 = pArg5->n00;
        sub_0000000141885340(pLocal5, pArg3, fArg4, &nLocal6);
        return;
    }
    case 2:
    {
        void* pLocal7 = &pArg2->n670;
        void* pLocal8 = sub_0000000141848AB0(pLocal7, pArg1->n24);
        __m128 nLocal9 = pArg5->n00;
        sub_00000001418EA3E0(pLocal8, pArg3, fArg4, &nLocal9);
    }
    }
}
