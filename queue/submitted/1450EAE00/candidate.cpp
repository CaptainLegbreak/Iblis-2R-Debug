// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1450D7A70;
struct Object_1450EAE00;
struct Object_1450EAE00_1;
struct Object_1450EAE00_2;
struct Object_1450EAE00_3;
struct Object_1450EAE00
{
    int _unk0x00;
};
struct Object_1450EAE00_1
{
    Object_1450EAE00_2* p00;            // 0x00
};
struct Object_1450EAE00_2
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
struct Object_1450EAE00_3
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000145039B60();   // 0x0000000145039B60
void sub_000000014508FC70(void*, void*);   // 0x000000014508FC70
void sub_0000000145096490(void*, void*, int);   // 0x0000000145096490
void* sub_00000001450C4800(void*);   // 0x00000001450C4800
void* sub_00000001450D5A20(void*, int*, int);   // 0x00000001450D5A20
void* sub_00000001450D7A70(Object_1450D7A70*, void*);   // 0x00000001450D7A70
void* sub_0000000145124890(void*);   // 0x0000000145124890

// 0x00000001450EAE00
void sub_00000001450EAE00(Object_1450EAE00_1* pArg1, void* pArg2)
{
    Object_1450EAE00 tLocal2 = {};
    void* pLocal1 = sub_00000001450C4800(&tLocal2);
    int nLocal3;
    sub_00000001450D7A70((Object_1450D7A70*)pLocal1, &nLocal3);
    sub_000000014508FC70(pArg2, &nLocal3);
    int nLocal4;
    sub_00000001450D5A20(&pArg1->p00->n17C, &nLocal4, nLocal3);
    sub_0000000145096490(&((Object_1450EAE00_3*)(&pArg1->p00->n17C))->n00, &pArg1->p00->nB8, pArg1->p00->n120);
    sub_0000000145124890(&pArg1->p00->nB0);
    int nLocal6 = (int)(long long)sub_0000000145039B60();
    pArg1->p00->nAC = nLocal6;
}
