// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451680E0;
struct Object_1451680E0_1;
struct Object_1451680E0_2;
struct Object_1451680E0_3;
struct Object_1451680E0_4;
struct Object_1451680E0_5;
struct Object_1451680E0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x9F];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x9F];
    unsigned char n170;                 // 0x170
    char _unk0x171[0x9F];
    unsigned char n210;                 // 0x210
    char _unk0x211[0x9F];
    unsigned char n2B0;                 // 0x2B0
    unsigned char n2B1;                 // 0x2B1
    char _unk0x2B2[0x6];
    unsigned char n2B8;                 // 0x2B8
    char _unk0x2B9[0x7];
    unsigned char n2C0;                 // 0x2C0
};
struct Object_1451680E0_1
{
    void* _unk0x00[1];
};
struct Object_1451680E0_2
{
    void* _unk0x00[1];
};
struct Object_1451680E0_3
{
    void* _unk0x00[1];
};
struct Object_1451680E0_4
{
    void* _unk0x00[1];
};
struct Object_1451680E0_5
{
    void* _unk0x00[2];
};
struct Interface_1451680E0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual bool vf10();
};

extern char g_0000000149392CB8[];   // 0x0000000149392CB8
void* Second_1403AACE0(void*);   // 0x000000014033A4F0
void* sub_0000000140345380(void*);   // 0x0000000140345380
void* sub_0000000140345480(void*);   // 0x0000000140345480
void sub_0000000140345860(void*);   // 0x0000000140345860
void* sub_0000000141549ED0(void*);   // 0x0000000141549ED0
void* sub_0000000142A17440(void*, void*, void*);   // 0x0000000142A17440
void* sub_00000001451668F0(void*, void*);   // 0x00000001451668F0
void* sub_0000000145166AB0(void*, void*);   // 0x0000000145166AB0
void* sub_0000000145167C70(void*, void*);   // 0x0000000145167C70
void* sub_0000000145168770(void*);   // 0x0000000145168770
void sub_0000000145169500(void*);   // 0x0000000145169500
void sub_0000000145169700(void*);   // 0x0000000145169700
bool sub_000000014516A010(void*);   // 0x000000014516A010
void* sub_000000014516A110(void*);   // 0x000000014516A110
void* sub_000000014516E320(void*);   // 0x000000014516E320
void* sub_00000001451745E0(void*, void*);   // 0x00000001451745E0

// 0x00000001451680E0
void* sub_00000001451680E0(Object_1451680E0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140345480(pArg1);
    pArg1->p00 = g_0000000149392CB8;
    pArg1->p08 = 0;
    sub_0000000145168770(&pArg1->n10);
    pArg1->p18 = pArg2;
    void* pLocal1 = &pArg1->n20;
    sub_0000000145167C70(pLocal1, pArg3);
    Object_1451680E0_1 tLocal3 = {};
    void* pLocal2 = &pArg1->n30;
    sub_0000000145166AB0(pLocal2, sub_0000000140345380(&tLocal3));
    sub_0000000140345860(&tLocal3);
    Object_1451680E0_2 tLocal5 = {};
    void* pLocal4 = &pArg1->nD0;
    sub_0000000145166AB0(pLocal4, sub_0000000140345380(&tLocal5));
    sub_0000000140345860(&tLocal5);
    Object_1451680E0_3 tLocal7 = {};
    void* pLocal6 = &pArg1->n170;
    sub_0000000145166AB0(pLocal6, sub_0000000140345380(&tLocal7));
    sub_0000000140345860(&tLocal7);
    Object_1451680E0_4 tLocal9 = {};
    void* pLocal8 = &pArg1->n210;
    sub_00000001451668F0(pLocal8, sub_0000000140345380(&tLocal9));
    sub_0000000140345860(&tLocal9);
    pArg1->n2B1 = 0;
    Second_1403AACE0(&pArg1->n2B8);
    sub_0000000141549ED0(&pArg1->n2C0);
    pArg1->p08 = sub_0000000142A17440(pArg1, sub_000000014516E320(&pArg1->n10), 0);
    void* pLocal10 = &pArg1->n20;
    Object_1451680E0_5 tLocal11;
    sub_00000001451745E0(pLocal10, &tLocal11);
    void* pLocal12;
    int nLocal13;
    if (sub_000000014516A010(&tLocal11) && (pLocal12 = sub_000000014516A110(&tLocal11), ((Interface_1451680E0*)pLocal12)->vf10()))
    {
        nLocal13 = 1;
    }
    else
    {
        nLocal13 = 0;
    }
    pArg1->n2B0 = *(unsigned char*)((char*)&nLocal13 + 0);
    sub_0000000145169500(&tLocal11);
    sub_0000000145169700(pArg3);
    return pArg1;
}
