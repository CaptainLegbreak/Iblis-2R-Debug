// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1450E8F60;
struct Object_1450E8F60_1;
struct Object_1450E8F60_2;
struct Object_1450E8F60_3;
struct Object_1450E8F60
{
};
struct Object_1450E8F60_1
{
    Object_1450E8F60_2* p00;            // 0x00
};
struct Object_1450E8F60_2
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
struct Object_1450E8F60_3
{
    unsigned char n00;                  // 0x00
};

bool sub_000000014033ABD0(void*, unsigned char);   // 0x000000014033ABD0
bool sub_000000014033AD00(void*);   // 0x000000014033AD00
int sub_0000000145039B60();   // 0x0000000145039B60
void sub_000000014508FE00(void*, void*);   // 0x000000014508FE00
void sub_0000000145096DD0(void*, void*, int);   // 0x0000000145096DD0
void* sub_0000000145124890(void*);   // 0x0000000145124890

// 0x00000001450E8F60
void sub_00000001450E8F60(Object_1450E8F60_1* pArg1, void* pArg2)
{
    Object_1450E8F60 tLocal2 = {};
    unsigned char nLocal1 = (unsigned char)sub_000000014033AD00(&tLocal2);
    sub_000000014508FE00(pArg2, &nLocal1);
    sub_000000014033ABD0(&pArg1->p00->n179, nLocal1);
    sub_0000000145096DD0(&((Object_1450E8F60_3*)(&pArg1->p00->n179))->n00, &pArg1->p00->nB8, pArg1->p00->n120);
    sub_0000000145124890(&pArg1->p00->nB0);
    pArg1->p00->nAC = sub_0000000145039B60();
}
