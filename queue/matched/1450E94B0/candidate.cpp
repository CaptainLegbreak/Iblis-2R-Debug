// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1450E94B0;
struct Object_1450E94B0_1;
struct Object_1450E94B0_2;
struct Object_1450E94B0_3;
struct Object_1450E94B0
{
    unsigned short _unk0x00;
};
struct Object_1450E94B0_1
{
    Object_1450E94B0_2* p00;            // 0x00
};
struct Object_1450E94B0_2
{
    char _unk0x00[0xAC];
    int nAC;                            // 0xAC
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x7];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x67];
    int n120;                           // 0x120
    char _unk0x124[0x56];
    unsigned char n17A;                 // 0x17A
};
struct Object_1450E94B0_3
{
    unsigned char n00;                  // 0x00
};

short sub_0000000141977950(void*);   // 0x0000000141977950
int sub_0000000145039B60();   // 0x0000000145039B60
void sub_000000014508FB50(void*, void*);   // 0x000000014508FB50
void sub_0000000145095890(void*, void*, int);   // 0x0000000145095890
int sub_00000001450D5940(void*, unsigned short);   // 0x00000001450D5940
void* sub_0000000145124890(void*);   // 0x0000000145124890

// 0x00000001450E94B0
void sub_00000001450E94B0(Object_1450E94B0_1* pArg1, void* pArg2)
{
    Object_1450E94B0 tLocal2 = {};
    unsigned short nLocal1 = (unsigned short)sub_0000000141977950(&tLocal2);
    sub_000000014508FB50(pArg2, &nLocal1);
    sub_00000001450D5940(&pArg1->p00->n17A, nLocal1);
    sub_0000000145095890(&((Object_1450E94B0_3*)(&pArg1->p00->n17A))->n00, &pArg1->p00->nB8, pArg1->p00->n120);
    sub_0000000145124890(&pArg1->p00->nB0);
    pArg1->p00->nAC = sub_0000000145039B60();
}
