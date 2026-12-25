// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1450D6FB0;
struct Object_1450EAF60;
struct Object_1450EAF60_1;
struct Object_1450EAF60_2;
struct Object_1450EAF60_3;
struct Object_1450EAF60
{
    long long _unk0x00[6];
};
struct Object_1450EAF60_1
{
    Object_1450EAF60_2* p00;            // 0x00
};
struct Object_1450EAF60_2
{
    char _unk0x00[0xAC];
    int nAC;                            // 0xAC
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x7];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x67];
    int n120;                           // 0x120
    char _unk0x124[0x84];
    unsigned char n1A8;                 // 0x1A8
};
struct Object_1450EAF60_3
{
    unsigned char n00;                  // 0x00
};

int sub_0000000145039B60();   // 0x0000000145039B60
void sub_0000000145056BA0(void*, void*, int);   // 0x0000000145056BA0
void sub_000000014508FD00(void*, void*);   // 0x000000014508FD00
void sub_00000001450C90A0(void*);   // 0x00000001450C90A0
void sub_00000001450CE830(void*);   // 0x00000001450CE830
void* sub_00000001450D6FB0(Object_1450D6FB0*, Object_1450D6FB0*);   // 0x00000001450D6FB0
void* sub_0000000145124890(void*);   // 0x0000000145124890

// 0x00000001450EAF60
void sub_00000001450EAF60(Object_1450EAF60_1* pArg1, void* pArg2)
{
    Object_1450EAF60 tLocal1;
    sub_00000001450C90A0(&tLocal1);
    sub_000000014508FD00(pArg2, &tLocal1);
    sub_00000001450D6FB0((Object_1450D6FB0*)(&pArg1->p00->n1A8), (Object_1450D6FB0*)(&tLocal1));
    sub_0000000145056BA0(&((Object_1450EAF60_3*)(&pArg1->p00->n1A8))->n00, &pArg1->p00->nB8, pArg1->p00->n120);
    sub_0000000145124890(&pArg1->p00->nB0);
    pArg1->p00->nAC = sub_0000000145039B60();
    sub_00000001450CE830(&tLocal1);
}
