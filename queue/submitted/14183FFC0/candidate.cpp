// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14183FFC0;
struct Object_14183FFC0_1;
struct Object_14183FFC0_2;
struct Object_14183FFC0_3;
struct Object_14183FFC0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
};
struct Object_14183FFC0_1
{
    char _unk0x00[0x640];
    unsigned char n640;                 // 0x640
    char _unk0x641[0x17];
    unsigned char n658;                 // 0x658
    char _unk0x659[0x17];
    unsigned char n670;                 // 0x670
};
struct Object_14183FFC0_2
{
    __m128 n00;                         // 0x00
};
struct Object_14183FFC0_3
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145FF0D20;   // 0x0000000145FF0D20
void* sub_00000001418488E0(void*, int);   // 0x00000001418488E0
void* sub_0000000141848AB0(void*, int);   // 0x0000000141848AB0
void* sub_0000000141848B20(void*, int);   // 0x0000000141848B20
float sub_0000000141882400(void*, void*, void*, void*, float);   // 0x0000000141882400
float sub_0000000141885C60(void*, void*, void*, void*, float);   // 0x0000000141885C60
// iblis: differs the object is seen here through a placeholder type of this unit
float sub_00000001418EBAD0(void*, void*, void*, void*, float);   // 0x00000001418EBAD0

// 0x000000014183FFC0
float sub_000000014183FFC0(Object_14183FFC0* pArg1, Object_14183FFC0_1* pArg2, Object_14183FFC0_3* pArg3, void* pArg4, Object_14183FFC0_2* pArg5, float fArg6)
{
    switch (pArg1->n20)
    {
    case 0:
    {
        void* pLocal1 = &pArg2->n640;
        void* pLocal2 = sub_0000000141848B20(pLocal1, pArg1->n24);
        __m128 nLocal3 = pArg5->n00;
        return sub_0000000141882400(pLocal2, pArg3, pArg4, &nLocal3, fArg6);
    }
    case 1:
    {
        void* pLocal4 = &pArg2->n658;
        void* pLocal5 = sub_00000001418488E0(pLocal4, pArg1->n24);
        __m128 nLocal6 = pArg5->n00;
        return sub_0000000141885C60(pLocal5, pArg3, pArg4, &nLocal6, fArg6);
    }
    case 2:
    {
        void* pLocal7 = &pArg2->n670;
        void* pLocal8 = sub_0000000141848AB0(pLocal7, pArg1->n24);
        __m128 nLocal9 = pArg5->n00;
        return sub_00000001418EBAD0(pLocal8, pArg3, pArg4, &nLocal9, fArg6);
    }
    default:
        pArg3->n00 = g_0000000145FF0D20;
        return 0.0f;
    }
}
