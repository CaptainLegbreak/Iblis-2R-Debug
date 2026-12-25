// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457E9170;
struct Object_1457E9170_1;
struct Object_1457E9170_2;
struct Object_1457E9170_3;
struct Object_1457E9170_3
{
    char _unk0x00[0x8];
    unsigned short n08;                     // 0x08
    char _unk0x0A[0xE];
};
struct Object_1457E9170_2
{
    char _unk0x00[0x38];
};
struct Object_1457E9170_1
{
    char _unk0x00[0x38];
};
struct Object_1457E9170
{
    char _unk0x00[0x2C];
    unsigned char n2C;                      // 0x2C
};

void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void* sub_000000014337AD40(void*, void*, void*);   // 0x000000014337AD40
void sub_000000014337E900(void*);   // 0x000000014337E900
void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
void* sub_00000001457E2ED0(void*, void*);   // 0x00000001457E2ED0
void sub_00000001457E89E0(void*, void*, void*);   // 0x00000001457E89E0
int sub_00000001457F1050(void*);   // 0x00000001457F1050
// iblis: differs the records it takes are written out in this unit

// 0x00000001457E9170
unsigned short sub_00000001457E9170(Object_1457E9170* pArg1, void* pArg2)
{
    if (!*(volatile bool*)&pArg1->n2C)
        return 0;
    unsigned char nLocal1;
    void* pLocal2 = sub_000000014337AD30(&nLocal1);
    Object_1457E9170_1 tLocal3;
    void* pLocal4 = sub_00000001433B29D0(sub_00000001457E2ED0(&tLocal3, pArg2));
    Object_1457E9170_2 tLocal5;
    sub_000000014337AD40(&tLocal5, pLocal4, pLocal2);
    Object_1457E9170_3 tLocal6;
    sub_00000001457E89E0(pArg1, &tLocal6, &tLocal5);
    sub_000000014337E900(&tLocal5);
    sub_000000014337E900(&tLocal3);
    unsigned short nLocal7 = tLocal6.n08;
    unsigned short nLocal8 = nLocal7;
    sub_00000001457F1050(&tLocal6);
    return nLocal8;
}
