// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1450EA0D0;
struct Object_1450EA0D0_1;
struct Object_1450EA0D0_2;
struct Object_1450EA0D0_3;
struct Object_1450EA0D0
{
    int _unk0x00[1];
};
struct Object_1450EA0D0_1
{
    Object_1450EA0D0_2* p00;            // 0x00
};
struct Object_1450EA0D0_2
{
    char _unk0x00[0xAC];
    int nAC;                            // 0xAC
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x7];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x67];
    int n120;                           // 0x120
    char _unk0x124[0x58];
    unsigned char n17C;                 // 0x17C
};
struct Object_1450EA0D0_3
{
    unsigned char n00;                  // 0x00
};

int sub_0000000142A21ED0(void*, int);   // 0x0000000142A21ED0
int sub_0000000142A22140(void*);   // 0x0000000142A22140
int sub_0000000145039B60();   // 0x0000000145039B60
void sub_000000014508FBB0(void*, void*);   // 0x000000014508FBB0
void sub_0000000145095D40(void*, void*, int);   // 0x0000000145095D40
void* sub_0000000145124890(void*);   // 0x0000000145124890

// 0x00000001450EA0D0
void sub_00000001450EA0D0(Object_1450EA0D0_1* pArg1, void* pArg2)
{
    Object_1450EA0D0 tLocal2 = {};
    int nLocal1 = sub_0000000142A22140(&tLocal2);
    sub_000000014508FBB0(pArg2, &nLocal1);
    sub_0000000142A21ED0(&pArg1->p00->n17C, nLocal1);
    sub_0000000145095D40(&((Object_1450EA0D0_3*)(&pArg1->p00->n17C))->n00, &pArg1->p00->nB8, pArg1->p00->n120);
    sub_0000000145124890(&pArg1->p00->nB0);
    pArg1->p00->nAC = sub_0000000145039B60();
}
