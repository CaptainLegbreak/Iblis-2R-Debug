// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1450EF610;
struct Object_1450EF610_1;
struct Object_1450EF610_2;
struct Object_1450EF610
{
    char _unk0x00[0xAC];
    int nAC;                            // 0xAC
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x7];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x67];
    int n120;                           // 0x120
    char _unk0x124[0x58];
    float f17C;                         // 0x17C
};
struct Object_1450EF610_1
{
    Object_1450EF610* p00;              // 0x00
};
struct Object_1450EF610_2
{
    unsigned char n00;                  // 0x00
};

int sub_0000000145039B60();   // 0x0000000145039B60
void sub_000000014508FC10(void*, void*);   // 0x000000014508FC10
void sub_0000000145095FF0(float*, void*, int);   // 0x0000000145095FF0
void* sub_0000000145124890(void*);   // 0x0000000145124890

// 0x00000001450EF610
void sub_00000001450EF610(Object_1450EF610_1* pArg1, void* pArg2)
{
    float fLocal1 = 0.0f;
    sub_000000014508FC10(pArg2, &fLocal1);
    pArg1->p00->f17C = fLocal1;
    sub_0000000145095FF0((float*)(&((Object_1450EF610_2*)(&pArg1->p00->f17C))->n00), &pArg1->p00->nB8, pArg1->p00->n120);
    sub_0000000145124890(&pArg1->p00->nB0);
    pArg1->p00->nAC = sub_0000000145039B60();
}
