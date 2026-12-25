// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444D17E0;
struct Object_1444D17E0_1;
struct Object_1444D17E0_2;
struct Object_1444D17E0_2
{
    char _unk0x00[0x90];
    int n90;                                // 0x90
    char _unk0x94[0x2C];
    long long nC0;                          // 0xC0
    long long nC8;                          // 0xC8
    char _unk0xD0[0x60];
    long long n130;                         // 0x130
};
struct Object_1444D17E0_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x4617];
    int n2D428;                             // 0x2D428
    char _unk0x2D42C[0xF8];
    int n2D524;                             // 0x2D524
    char _unk0x2D528[0x84900];
    unsigned char nB1E28;                   // 0xB1E28
    char _unk0xB1E29[0xFEF];
    unsigned char nB2E18;                   // 0xB2E18
};
struct Object_1444D17E0
{
    char _unk0x00[0x33C];
    int n33C;                               // 0x33C
};

int sub_00000001444D1300(void*);   // 0x00000001444D1300
void sub_00000001444D1690(void*, int);   // 0x00000001444D1690

// 0x00000001444D17E0
void sub_00000001444D17E0(Object_1444D17E0_1* pArg1, int nArg2)
{
    Object_1444D17E0* pLocal1 = (Object_1444D17E0*)(&pArg1->n28E10);
    Object_1444D17E0_2* pLocal2 = (Object_1444D17E0_2*)(&pArg1->nB1E28);
    if (pLocal1->n33C == 0)
        pLocal2->nC8 -= (long long)nArg2;
    else
        pLocal2->nC8 = (long long)(pLocal2->n90 - nArg2) + pLocal2->nC8;
    pLocal2->nC8 = pLocal2->nC8 < pLocal2->n130 ? pLocal2->nC8 : pLocal2->n130;
    if (pArg1->n2D524 == 1 && pArg1->n2D428 == 0)
        pLocal2->nC8 = pLocal2->nC8 > -pLocal2->n130 ? pLocal2->nC8 : -pLocal2->n130;
    pLocal2->nC0 = pLocal2->nC8;
    if (sub_00000001444D1300(pArg1))
        sub_00000001444D1690(&pArg1->nB2E18, nArg2);
}
