// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1450F05D0;
struct Object_1450F05D0_1;
struct Object_1450F05D0_2;
struct Object_1450F05D0
{
    char _unk0x00[0xAC];
    int nAC;                            // 0xAC
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x7];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x67];
    int n120;                           // 0x120
    char _unk0x124[0x58];
    int n17C;                           // 0x17C
};
struct Object_1450F05D0_1
{
    Object_1450F05D0* p00;              // 0x00
};
struct Object_1450F05D0_2
{
    unsigned char n00;                  // 0x00
};

int sub_0000000145039B60();   // 0x0000000145039B60
void sub_000000014508FC70(void*, void*);   // 0x000000014508FC70
void sub_00000001450964E0(void*, void*, int);   // 0x00000001450964E0
void sub_00000001450C9120(void*);   // 0x00000001450C9120
void* sub_0000000145124890(void*);   // 0x0000000145124890

// 0x00000001450F05D0
void sub_00000001450F05D0(Object_1450F05D0_1* pArg1, void* pArg2)
{
    int nLocal1;
    sub_00000001450C9120(&nLocal1);
    sub_000000014508FC70(pArg2, &nLocal1);
    pArg1->p00->n17C = nLocal1;
    sub_00000001450964E0(&((Object_1450F05D0_2*)(&pArg1->p00->n17C))->n00, &pArg1->p00->nB8, pArg1->p00->n120);
    sub_0000000145124890(&pArg1->p00->nB0);
    pArg1->p00->nAC = sub_0000000145039B60();
}
