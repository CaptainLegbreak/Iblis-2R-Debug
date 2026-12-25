// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1404AAC00;
struct Object_1415C1BC0;
struct Object_1415C1BC0_1;
struct Object_1415C1BC0_2;
struct Object_1415C1BC0_3;
struct Object_1415C1BC0_4;
struct Object_1415C1BC0_5;
struct Object_1415C1BC0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x217];
    unsigned char n218;                 // 0x218
    char _unk0x219[0x2F];
    unsigned char n248;                 // 0x248
    char _unk0x249[0x2F];
    int n278;                           // 0x278
    int n27C;                           // 0x27C
    int n280;                           // 0x280
    int n284;                           // 0x284
    int n288;                           // 0x288
    char _unk0x28C[0x4];
    void* p290;                         // 0x290
    unsigned char n298;                 // 0x298
    char _unk0x299[0x7];
    unsigned char n2A0;                 // 0x2A0
    char _unk0x2A1[0xF];
    unsigned char n2B0;                 // 0x2B0
    char _unk0x2B1[0xF];
    unsigned char n2C0;                 // 0x2C0
    char _unk0x2C1[0xF];
    unsigned char n2D0;                 // 0x2D0
    char _unk0x2D1[0xF];
    unsigned char n2E0;                 // 0x2E0
};
struct Object_1415C1BC0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x217];
    unsigned char n218;                 // 0x218
    char _unk0x219[0x2F];
    unsigned char n248;                 // 0x248
    char _unk0x249[0x2F];
    unsigned char n278;                 // 0x278
    char _unk0x279[0x3];
    unsigned char n27C;                 // 0x27C
    char _unk0x27D[0x13];
    unsigned char n290;                 // 0x290
    char _unk0x291[0x7];
    unsigned char n298;                 // 0x298
    char _unk0x299[0x7];
    unsigned char n2A0;                 // 0x2A0
    char _unk0x2A1[0xF];
    unsigned char n2B0;                 // 0x2B0
    char _unk0x2B1[0xF];
    unsigned char n2C0;                 // 0x2C0
    char _unk0x2C1[0xF];
    unsigned char n2D0;                 // 0x2D0
    char _unk0x2D1[0xF];
    unsigned char n2E0;                 // 0x2E0
};
struct Object_1415C1BC0_2
{
    int n00;                            // 0x00
};
struct Object_1415C1BC0_3
{
    void* _unk0x00[2];
};
struct Object_1415C1BC0_4
{
    void* p00;                          // 0x00
};
struct Object_1415C1BC0_5
{
    void* _unk0x00[1];
};

extern char g_000000014AAE51B8[];   // 0x000000014AAE51B8
void* sub_0000000140384020(void*);   // 0x0000000140384020
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void* sub_00000001404AAC70(void*, void*);   // 0x00000001404AAC70
void* sub_00000001407ED930(void*);   // 0x00000001407ED930
void* sub_00000001415C0B40(void*);   // 0x00000001415C0B40
void* sub_00000001415C0B60(void*);   // 0x00000001415C0B60
void* sub_00000001415C0B70(void*);   // 0x00000001415C0B70
void* sub_00000001415C0BB0(void*);   // 0x00000001415C0BB0
void* sub_00000001415C0BC0(void*);   // 0x00000001415C0BC0
void* sub_00000001415C2970(void*, void*);   // 0x00000001415C2970
void sub_00000001415C29B0(void*, void*);   // 0x00000001415C29B0
void* sub_00000001415C2C70(void*, void*);   // 0x00000001415C2C70

// 0x00000001415C1BC0
void* sub_00000001415C1BC0(Object_1415C1BC0* pArg1, Object_1415C1BC0_1* pArg2)
{
    sub_0000000140384020(&pArg1->n00);
    void* pLocal1 = &pArg1->n218;
    sub_00000001404AAC70(pLocal1, g_000000014AAE51B8);
    void* pLocal2 = &pArg1->n248;
    sub_00000001404AAC70(pLocal2, g_000000014AAE51B8);
    pArg1->n278 = 0;
    pArg1->n27C = 255;
    pArg1->n280 = 255;
    pArg1->n284 = 255;
    pArg1->n288 = 255;
    __stosb((unsigned char*)(&pArg1->p290), 0, 8);
    pArg1->n298 = 0;
    sub_00000001404AAC00((Object_1404AAC00*)(&pArg1->n2A0));
    sub_00000001404AAC00((Object_1404AAC00*)(&pArg1->n2B0));
    sub_00000001404AAC00((Object_1404AAC00*)(&pArg1->n2C0));
    sub_00000001404AAC00((Object_1404AAC00*)(&pArg1->n2D0));
    pArg1->n2E0 = 0;
    sub_00000001415C2970(&pArg1->n00, sub_00000001407ED930(&pArg2->n00));
    sub_00000001415C2C70(&pArg1->n218, sub_00000001415C0B60(&pArg2->n218));
    sub_00000001415C2C70(&pArg1->n248, sub_00000001415C0B60(&pArg2->n248));
    pArg1->n278 = ((Object_1415C1BC0_2*)sub_00000001415C0BC0(&pArg2->n278))->n00;
    *(Object_1415C1BC0_3*)(&pArg1->n27C) = *(Object_1415C1BC0_3*)sub_00000001415C0B70(&pArg2->n27C);
    *(Object_1415C1BC0_5*)&pArg1->p290 = *(Object_1415C1BC0_5*)&((Object_1415C1BC0_4*)sub_00000001415C0B40(&pArg2->n290))->p00;
    pArg1->n298 = pArg2->n298;
    sub_00000001415C29B0(&pArg1->n2A0, sub_00000001415C0BB0(&pArg2->n2A0));
    sub_00000001415C29B0(&pArg1->n2B0, sub_00000001415C0BB0(&pArg2->n2B0));
    sub_00000001415C29B0(&pArg1->n2C0, sub_00000001415C0BB0(&pArg2->n2C0));
    sub_00000001415C29B0(&pArg1->n2D0, sub_00000001415C0BB0(&pArg2->n2D0));
    pArg1->n2E0 = pArg2->n2E0;
    return pArg1;
}
