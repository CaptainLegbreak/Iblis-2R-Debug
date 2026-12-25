// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1450EB260;
struct Object_1450EB260_1;
struct Object_1450EB260_2;
struct Object_1450EB260
{
    char _unk0x00[0xAC];
    int nAC;                            // 0xAC
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x7];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x67];
    int n120;                           // 0x120
    char _unk0x124[0x55];
    unsigned char n179;                 // 0x179
};
struct Object_1450EB260_1
{
    Object_1450EB260* p00;              // 0x00
};
struct Object_1450EB260_2
{
    unsigned char n00;                  // 0x00
};

int sub_0000000145039B60();   // 0x0000000145039B60
void sub_000000014508FE00(void*, void*);   // 0x000000014508FE00
void sub_0000000145096E20(unsigned char*, void*, int);   // 0x0000000145096E20
void* sub_0000000145124890(void*);   // 0x0000000145124890

// 0x00000001450EB260
void sub_00000001450EB260(Object_1450EB260_1* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 0;
    sub_000000014508FE00(pArg2, &nLocal1);
    pArg1->p00->n179 = nLocal1;
    sub_0000000145096E20(&((Object_1450EB260_2*)(&pArg1->p00->n179))->n00, &pArg1->p00->nB8, pArg1->p00->n120);
    sub_0000000145124890(&pArg1->p00->nB0);
    pArg1->p00->nAC = sub_0000000145039B60();
}
