// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_1450EF730;
struct Object_1450EF730_1;
struct Object_1450EF730_2;
struct Object_1450EF730_3;
struct Object_1450EF730
{
    long long _unk0x00[5];
};
struct Object_1450EF730_1
{
    Object_1450EF730_2* p00;            // 0x00
};
struct Object_1450EF730_2
{
    char _unk0x00[0xAC];
    int nAC;                            // 0xAC
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x7];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x67];
    int n120;                           // 0x120
    char _unk0x124[0x7C];
    unsigned char n1A0;                 // 0x1A0
};
struct Object_1450EF730_3
{
    unsigned char n00;                  // 0x00
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* Erase(void*, void*);   // 0x00000001403BFE60
int sub_0000000145039B60();   // 0x0000000145039B60
void sub_0000000145056B80(void*, void*, int);   // 0x0000000145056B80
void sub_000000014508FCD0(void*, void*);   // 0x000000014508FCD0
void* sub_0000000145124890(void*);   // 0x0000000145124890

// 0x00000001450EF730
void sub_00000001450EF730(Object_1450EF730_1* pArg1, void* pArg2)
{
    Object_1450EF730 tLocal1;
    InlineString16(&tLocal1);
    sub_000000014508FCD0(pArg2, &tLocal1);
    Erase(&pArg1->p00->n1A0, &tLocal1);
    sub_0000000145056B80(&((Object_1450EF730_3*)(&pArg1->p00->n1A0))->n00, &pArg1->p00->nB8, pArg1->p00->n120);
    sub_0000000145124890(&pArg1->p00->nB0);
    pArg1->p00->nAC = sub_0000000145039B60();
    FreeBuffer(*(Buffer*)(&tLocal1));
}
