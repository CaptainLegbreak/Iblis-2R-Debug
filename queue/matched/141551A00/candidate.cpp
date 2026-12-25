// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Element_1415551A0;
struct Object_141554B70;
struct Object_14187F3B0;
struct Object_141551A00;
struct Object_141551A00_1;
struct Object_141551A00_2;
struct Object_141551A00_3;
struct Object_141551A00
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x27];
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    void* p60;                          // 0x60
    int n68;                            // 0x68
    char _unk0x6C[0x14];
    __m128 n80;                         // 0x80
    __m128 n90;                         // 0x90
    __m128 nA0;                         // 0xA0
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x17F];
    unsigned char n230;                 // 0x230
    char _unk0x231[0xF];
    unsigned char n240;                 // 0x240
    char _unk0x241[0x57];
    unsigned char n298;                 // 0x298
};
struct Object_141551A00_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    char _unk0x38[0x8];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xF];
    int n50;                            // 0x50
    char _unk0x54[0x4];
    int n58;                            // 0x58
    char _unk0x5C[0x14];
    int n70;                            // 0x70
    char _unk0x74[0x24];
    int n98;                            // 0x98
    char _unk0x9C[0x14];
    void* pB0;                          // 0xB0
    char _unk0xB8[0x68];
};
struct Object_141551A00_2
{
    int n00;                            // 0x00
};
struct Object_141551A00_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
};

struct Array_1415551A0
{
    Element_1415551A0& operator[](unsigned long long);   // 0x00000001415551A0
    void* _unk0x00[1];
};
extern __m128 g_0000000145F6C120;   // 0x0000000145F6C120
extern __m128 g_0000000145F6C130;   // 0x0000000145F6C130
extern __m128 g_0000000145F6C1E0;   // 0x0000000145F6C1E0
void* bcMax(void*, void*);   // 0x00000001404AA3B0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000141554B70(Object_141554B70*);   // 0x0000000141554B70
void* sub_0000000141556910(void*);   // 0x0000000141556910
void sub_0000000141557C40(void*, void*);   // 0x0000000141557C40
void sub_0000000141557D70(void*, void*);   // 0x0000000141557D70
void* sub_000000014184C700(void*);   // 0x000000014184C700
void sub_000000014187F3B0(Object_14187F3B0*, short*, int);   // 0x000000014187F3B0

// 0x0000000141551A00
void sub_0000000141551A00(Object_141551A00* pArg1, int nArg2)
{
    pArg1->n80 = g_0000000145F6C120;
    pArg1->n90 = g_0000000145F6C1E0;
    pArg1->nA0 = g_0000000145F6C130;
    Object_141551A00_1 tLocal1;
    tLocal1.p08 = &pArg1->n20;
    sub_000000014187F3B0((Object_14187F3B0*)tLocal1.p08, (short*)sub_0000000141556910(&pArg1->n230), nArg2);
    sub_0000000141554B70((Object_141554B70*)(&tLocal1.n40));
    tLocal1.n50 = nArg2;
    tLocal1.n58 = nArg2;
    tLocal1.n70 = nArg2;
    tLocal1.n00 = nArg2 - 1;
    tLocal1.n04 = 0;
    tLocal1.n98 = ((Object_141551A00_2*)bcMax(&tLocal1.n04, &tLocal1))->n00;
    tLocal1.pB0 = &pArg1->n20;
    pArg1->p48 = sub_000000014184C700(&tLocal1.n40);
    tLocal1.p10 = &pArg1->n240;
    sub_0000000141557C40(tLocal1.p10, (void*)(long long)nArg2);
    tLocal1.p18 = &pArg1->n298;
    sub_0000000141557D70(tLocal1.p18, (void*)(long long)nArg2);
    tLocal1.p20 = &pArg1->nB0;
    pArg1->p50 = &((Array_1415551A0*)tLocal1.p20)->operator[](0);
    tLocal1.p28 = &pArg1->nB0;
    pArg1->p58 = &((Object_141551A00_3*)&((Array_1415551A0*)tLocal1.p28)->operator[](0))->n10;
    tLocal1.p30 = &pArg1->nB0;
    pArg1->p60 = &((Object_141551A00_3*)&((Array_1415551A0*)tLocal1.p30)->operator[](0))->n20;
    pArg1->n68 = 48;
}
