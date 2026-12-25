// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442F06A0;
struct Object_1442F06A0_1;
struct Object_1442F06A0_2;
struct Object_1442F06A0_3;
struct Object_1442F06A0_4;
struct Object_1442F06A0_4
{
    int _unk0x00[1];
};
struct Object_1442F06A0
{
    char _unk0x00[0x13080];
    unsigned char n13080;               // 0x13080
    char _unk0x13081[0x771F];
    unsigned char n1A7A0;               // 0x1A7A0
    char _unk0x1A7A1[0x23EF];
    int n1CB90;                         // 0x1CB90
    char _unk0x1CB94[0x7004];
    Object_1442F06A0_4 a23B98[1];
};
struct Object_1442F06A0_1
{
    char _unk0x00[0xBD0];
    int nBD0;                           // 0xBD0
    int nBD4;                           // 0xBD4
    int nBD8;                           // 0xBD8
    int nBDC;                           // 0xBDC
    int nBE0;                           // 0xBE0
    int nBE4;                           // 0xBE4
};
struct Object_1442F06A0_3
{
    char _unk0x00[4];
};
struct Object_1442F06A0_2
{
    char _unk0x00[0xF67];
    Object_1442F06A0_3 aF67[1];
};

void sub_00000001442F1550(void*);   // 0x00000001442F1550

// 0x00000001442F06A0
void sub_00000001442F06A0(Object_1442F06A0* pArg1, int nArg2)
{
    Object_1442F06A0_1* pLocal1 = (Object_1442F06A0_1*)(&pArg1->n1A7A0);
    Object_1442F06A0_2* pLocal2 = (Object_1442F06A0_2*)(&pArg1->n13080);
    int nLocal3 = 0;
    pLocal1->nBD0 = nArg2;
    pLocal1->nBD4 = 0;
    pLocal1->nBDC = 0;
    int nLocal4;
    if (nArg2 < 4)
    {
        nLocal4 = 4 - nArg2;
    }
    else
    {
        nLocal4 = 0;
    }
    nLocal3 |= pLocal1->nBD8 != nLocal4;
    pLocal1->nBD8 = nLocal4;
    int nLocal5 = 0;
    if (pArg1->n1CB90 && nArg2 > 40)
    {
        nLocal5 = -(int)(0.15 * (double)nArg2);
        if (nLocal5 < -15)
        {
            nLocal5 = -15;
        }
    }
    nLocal3 |= pLocal1->nBE0 != nLocal5;
    pLocal1->nBE0 = nLocal5;
    pLocal1->nBE4 = nLocal5;
    ((unsigned char*)(&pLocal2->aF67[0]))[0] = ((unsigned char*)(&pArg1->a23B98[0]))[0];
    ((unsigned char*)(&pLocal2->aF67[0]))[1] = ((unsigned char*)(&pArg1->a23B98[0]))[1];
    ((unsigned char*)(&pLocal2->aF67[0]))[2] = ((unsigned char*)(&pArg1->a23B98[0]))[2];
    ((unsigned char*)(&pLocal2->aF67[0]))[3] = ((unsigned char*)(&pArg1->a23B98[0]))[3];
    if (nLocal3)
    {
        sub_00000001442F1550(pArg1);
    }
}
