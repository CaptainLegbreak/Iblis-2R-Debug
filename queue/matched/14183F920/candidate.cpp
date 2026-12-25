// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14183F920;
struct Object_14183F920_1;
struct Object_14183F920_2;
struct Object_14183F920_3;
struct Object_14183F920
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
};
struct Object_14183F920_1
{
    char _unk0x00[0x640];
    unsigned char n640;                 // 0x640
    char _unk0x641[0x17];
    unsigned char n658;                 // 0x658
    char _unk0x659[0x17];
    unsigned char n670;                 // 0x670
};
struct Object_14183F920_2
{
    __m128 n00;                         // 0x00
};
struct Object_14183F920_3
{
    __m128 n00;                         // 0x00
};

extern __m128 g_0000000145FF0D20;   // 0x0000000145FF0D20
void* sub_00000001418488E0(void*, int);   // 0x00000001418488E0
void* sub_0000000141848AB0(void*, int);   // 0x0000000141848AB0
void* sub_0000000141848B20(void*, int);   // 0x0000000141848B20
void* sub_000000014184C380(void*, void*);   // 0x000000014184C380
void sub_0000000141885920(void*, void*);   // 0x0000000141885920

// 0x000000014183F920
void* sub_000000014183F920(Object_14183F920* pArg1, Object_14183F920_2* pArg2, Object_14183F920_1* pArg3)
{
    switch (pArg1->n20)
    {
    case 0:
    {
        void* pLocal1 = &pArg3->n640;
        Object_14183F920_3* pLocal2 = (Object_14183F920_3*)sub_0000000141848B20(pLocal1, pArg1->n24);
        pArg2->n00 = pLocal2->n00;
        return pArg2;
    }
    case 1:
    {
        void* pLocal3 = &pArg3->n658;
        void* pLocal4 = sub_00000001418488E0(pLocal3, pArg1->n24);
        sub_0000000141885920(pLocal4, pArg2);
        return pArg2;
    }
    case 2:
    {
        void* pLocal5 = &pArg3->n670;
        void* pLocal6 = sub_0000000141848AB0(pLocal5, pArg1->n24);
        sub_000000014184C380(pLocal6, pArg2);
        return pArg2;
    }
    default:
        pArg2->n00 = g_0000000145FF0D20;
        return pArg2;
    }
}
