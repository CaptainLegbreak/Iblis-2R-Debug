// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E9FAB0;
struct Object_143E9FAB0_1;
struct Object_143E9FAB0_2;
struct Object_143E9FAB0_3;
struct Object_143E9FAB0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    char _unk0x06[0x2];
    int a08[34];
    unsigned char n90;                  // 0x90
    char _unk0x91[0xF];
    void* pA0;                          // 0xA0
};
struct Object_143E9FAB0_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    char _unk0x06[0x2];
    int a08[34];
    unsigned char n90;                  // 0x90
    char _unk0x91[0xF];
    void* pA0;                          // 0xA0
};
struct Object_143E9FAB0_2
{
    char _unk0x00[0xA8];
    unsigned char nA8;                  // 0xA8
};
struct Object_143E9FAB0_3
{
    char _unk0x00[0xA8];
    unsigned char nA8;                  // 0xA8
};

void* sub_0000000143E9F870(void*, void*);   // 0x0000000143E9F870

// 0x0000000143E9FAB0
void* sub_0000000143E9FAB0(Object_143E9FAB0* pArg1, Object_143E9FAB0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n01 = pArg2->n01;
    pArg1->n02 = pArg2->n02;
    pArg1->n03 = pArg2->n03;
    pArg1->n04 = pArg2->n04;
    pArg1->n05 = pArg2->n05;
    unsigned long long nLocal1 = 0;
    for (; nLocal1 < 33; ++nLocal1)
    {
        pArg1->a08[nLocal1] = pArg2->a08[nLocal1];
    }
    sub_0000000143E9F870(&pArg1->n90, &pArg2->n90);
    pArg1->pA0 = pArg2->pA0;
    unsigned long long nLocal2 = 0;
    for (; nLocal2 < 32; ++nLocal2)
    {
        ((Object_143E9FAB0_2*)((char*)pArg1 + nLocal2))->nA8 = ((Object_143E9FAB0_3*)((char*)pArg2 + nLocal2))->nA8;
    }
    return pArg1;
}
