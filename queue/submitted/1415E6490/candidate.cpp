// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1415B00B0;
struct Object_1415B12B0_1;
struct Object_1415E8820;
struct sub_000000014040D6D0_Value;
struct Object_1415E6490;
struct Object_1415E6490_1;
struct Object_1415E6490
{
    void* p00;                          // 0x00
    char _unk0x08[0x80];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x27];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x257];
    int n308;                           // 0x308
    char _unk0x30C[0x4];
    unsigned char n310;                 // 0x310
    char _unk0x311[0x27];
    unsigned char n338;                 // 0x338
    char _unk0x339[0x11F];
    unsigned char n458;                 // 0x458
    unsigned char n459;                 // 0x459
    unsigned char n45A;                 // 0x45A
    unsigned char n45B;                 // 0x45B
    char _unk0x45C[0x4];
    unsigned char n460;                 // 0x460
    char _unk0x461[0x27];
    unsigned char n488;                 // 0x488
    char _unk0x489[0x9F];
    int n528;                           // 0x528
    unsigned char n52C;                 // 0x52C
    char _unk0x52D[0x7];
    unsigned char n534;                 // 0x534
    char _unk0x535[0xF];
    int n544;                           // 0x544
    int n548;                           // 0x548
    char _unk0x54C[0x4];
    void* p550;                         // 0x550
};
struct Object_1415E6490_1
{
    long long _unk0x00[75];
};

extern char g_0000000145FA6AE8[];   // 0x0000000145FA6AE8
extern char g_000000014ABD0140[];   // 0x000000014ABD0140
// iblis: differs only its bytes are used here
void* InlineString16(void*);   // 0x0000000140339830
void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
sub_000000014040D6D0_Value* sub_000000014040D6D0(sub_000000014040D6D0_Value*);   // 0x000000014040D6D0
void* Base_14064A530(Object_1415B00B0*, void*, void*);   // 0x00000001415B00B0
void* sub_00000001415B12B0(Object_1415B12B0_1*);   // 0x00000001415B12B0
void* sub_00000001415E8820(Object_1415E8820*);   // 0x00000001415E8820

// 0x00000001415E6490
void* Object_1415E8B70(Object_1415E6490* pArg1, void* pArg2, void* pArg3)
{
    Base_14064A530((Object_1415B00B0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FA6AE8;
    InlineString16(&pArg1->n88);
    *(Object_1415E6490_1*)(&pArg1->nB0) = *(Object_1415E6490_1*)g_000000014ABD0140;
    pArg1->n308 = 0;
    InlineString16(&pArg1->n310);
    sub_00000001415E8820((Object_1415E8820*)(&pArg1->n338));
    pArg1->n458 = 0;
    pArg1->n459 = 1;
    pArg1->n45A = 0;
    pArg1->n45B = 0;
    InlineString16(&pArg1->n460);
    VectorConstructorIterator((long long)(&pArg1->n488), 40, 4, (void(*)(void*))InlineString16);
    pArg1->n528 = 0;
    __stosb((unsigned char*)(&pArg1->n52C), 0, 8);
    __stosb((unsigned char*)(&pArg1->n534), 0, 16);
    sub_000000014040D6D0((sub_000000014040D6D0_Value*)(&pArg1->n534));
    pArg1->n544 = 0;
    pArg1->n548 = 0;
    pArg1->p550 = 0;
    pArg1->p550 = sub_00000001415B12B0((Object_1415B12B0_1*)pArg1);
    return pArg1;
}
