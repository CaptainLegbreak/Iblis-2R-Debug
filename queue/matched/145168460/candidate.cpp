// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A183D0;
struct Object_145168460;
struct Object_145168460_1;
struct Object_145168460_2;
struct Object_145168460_3;
struct Object_145168460_4;
struct Object_145168460_4
{
    void* _unk0x00[1];
};
struct Object_145168460_3
{
    void* _unk0x00[1];
};
struct Object_145168460_2
{
    void* _unk0x00[1];
};
struct Object_145168460_1
{
    void* _unk0x00[1];
};
struct Object_145168460
{
    void* p00;                              // 0x00
    Object_142A183D0* p08;                  // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x9F];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x9F];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x9F];
    unsigned char n210;                     // 0x210
    char _unk0x211[0x9F];
    unsigned char n2B0;                     // 0x2B0
    unsigned char n2B1;                     // 0x2B1
    char _unk0x2B2[0x6];
    unsigned char n2B8;                     // 0x2B8
    char _unk0x2B9[0x7];
    unsigned char n2C0;                     // 0x2C0
};

extern char g_0000000149392CB8[];   // 0x0000000149392CB8
void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void* sub_0000000140345380(void*);   // 0x0000000140345380
void* sub_0000000140345480(void*);   // 0x0000000140345480
void sub_0000000140345860(void*);   // 0x0000000140345860
void* sub_0000000141549ED0(void*);   // 0x0000000141549ED0
void sub_0000000142A183D0(Object_142A183D0*, void*, unsigned char);   // 0x0000000142A183D0
void Trap();   // 0x00000001450398C0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001451668F0(void*, void*);   // 0x00000001451668F0
void* sub_0000000145166AB0(void*, void*);   // 0x0000000145166AB0
void* sub_0000000145167C70(void*, void*);   // 0x0000000145167C70
void* sub_0000000145168770(void*);   // 0x0000000145168770
void sub_0000000145169700(void*);   // 0x0000000145169700

// 0x0000000145168460
void* sub_0000000145168460(Object_145168460* pArg1, void* pArg2, void* pArg3, Object_142A183D0* pArg4)
{
    sub_0000000140345480(pArg1);
    pArg1->p00 = g_0000000149392CB8;
    pArg1->p08 = pArg4;
    sub_0000000145168770(&pArg1->n10);
    pArg1->p18 = pArg2;
    void* pLocal1 = &pArg1->n20;
    sub_0000000145167C70(pLocal1, pArg3);
    Object_145168460_1 tLocal2 = {};
    void* pLocal3 = &pArg1->n30;
    sub_0000000145166AB0(pLocal3, sub_0000000140345380(&tLocal2));
    sub_0000000140345860(&tLocal2);
    Object_145168460_2 tLocal4 = {};
    void* pLocal5 = &pArg1->nD0;
    sub_0000000145166AB0(pLocal5, sub_0000000140345380(&tLocal4));
    sub_0000000140345860(&tLocal4);
    Object_145168460_3 tLocal6 = {};
    void* pLocal7 = &pArg1->n170;
    sub_0000000145166AB0(pLocal7, sub_0000000140345380(&tLocal6));
    sub_0000000140345860(&tLocal6);
    Object_145168460_4 tLocal8 = {};
    void* pLocal9 = &pArg1->n210;
    sub_00000001451668F0(pLocal9, sub_0000000140345380(&tLocal8));
    sub_0000000140345860(&tLocal8);
    pArg1->n2B0 = 0;
    pArg1->n2B1 = 0;
    sub_000000014033A4F0(&pArg1->n2B8);
    sub_0000000141549ED0(&pArg1->n2C0);
    if (!pArg1->p08)
        Trap();
    if (pArg1->p08)
    {
        Object_142A183D0* pLocal10 = pArg1->p08;
        sub_0000000142A183D0(pLocal10, pArg1, 0);
    }
    sub_0000000145169700(pArg3);
    return pArg1;
}
