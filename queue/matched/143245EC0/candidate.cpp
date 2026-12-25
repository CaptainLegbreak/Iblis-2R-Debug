// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_143245EC0 Object_143245EC0;
typedef struct Object_143245EC0_1 Object_143245EC0_1;
typedef struct Object_143245EC0_2 Object_143245EC0_2;
struct Object_143245EC0_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0xA4];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x1F];
    int nD0;                                // 0xD0
    char _unk0xD4[0x2D];
    unsigned char n101;                     // 0x101
    char _unk0x102[0x32];
    unsigned char n134;                     // 0x134
};
struct Object_143245EC0_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_143245EC0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* _unk0x08[1];
};

void sub_0000000143241410(int*, int);   // 0x0000000143241410
void sub_00000001432425B0(void*);   // 0x00000001432425B0
void sub_0000000143242600(void*);   // 0x0000000143242600
void sub_00000001432461C0(void*, void*, void*, void*, unsigned char, int, int, void*);   // 0x00000001432461C0
void sub_000000014324A6E0(void*, void*);   // 0x000000014324A6E0

// 0x0000000143245EC0
int sub_0000000143245EC0(Object_143245EC0_2* pArg1, void* pArg2, Object_143245EC0_1* pArg3, int* pArg4)
{
    Object_143245EC0 tLocal1;
    int nLocal2;
    unsigned char nLocal3;
    int nLocal4 = 0;
    nLocal2 = 0;
    tLocal1.n00 = pArg3->n10;
    tLocal1.n04 = pArg3->n14;
    sub_000000014324A6E0(pArg1, pArg3);
    if (pArg1->n08 != 0)
        goto Label12;
    pArg1->n134 = 0;
    nLocal3 = pArg1->n101;
    while (1)
    {
        sub_00000001432425B0(&pArg1->nB0);
        sub_00000001432461C0(pArg1, pArg2, &pArg1->nB0, &tLocal1, 0, 0, 0, &nLocal2);
        if (pArg1->n08 != 0)
            goto Label12;
        if (!nLocal3)
            break;
        if (pArg1->nD0 >= 0)
            break;
        pArg1->n134 = 1;
        nLocal3 = 0;
    }
    sub_0000000143242600(&pArg1->nB0);
Label12:
    *pArg4 = nLocal2;
    sub_0000000143241410(&pArg1->n08, nLocal4);
    return pArg1->n08;
}
