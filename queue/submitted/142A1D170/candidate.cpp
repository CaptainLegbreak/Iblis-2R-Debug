// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A17370;
struct Object_142A1D170;
struct Object_142A1D170_1;
struct Object_142A1D170_2;
struct Object_142A1D170_3;
struct Object_142A1D170_3
{
    char _unk0x00[0x20];
};
struct Object_142A1D170_2
{
    char _unk0x00[0x248];
    unsigned char n248;                     // 0x248
    char _unk0x249[0xCF];
    unsigned char n318;                     // 0x318
};
struct Object_142A1D170_1
{
    char _unk0x00[0x978];
    void* p978;                             // 0x978
};
struct Object_142A1D170
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    Object_142A1D170_3 t10;                 // 0x10
    char _unk0x30[0x10];
    int n40;                                // 0x40
};
struct Object_142A17370
{
    char _unk0x00[0x10];
    Object_142A1D170_1* p10;                // 0x10
    char _unk0x18[0x58];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x123];
    unsigned int n194;                      // 0x194
};

extern Object_142A17370* g_000000014AFBF2D0;   // 0x000000014AFBF2D0
void* sub_00000001403622E0(void*);   // 0x00000001403622E0
void* sub_000000014037A860(void*, void*);   // 0x000000014037A860
void sub_0000000140421040(void*);   // 0x0000000140421040
void sub_000000014107AFC0(void*);   // 0x000000014107AFC0
void* sub_0000000142A24130(void*);   // 0x0000000142A24130
void sub_0000000142A25AE0(void*, void*, void*);   // 0x0000000142A25AE0
void sub_0000000142A28DB0(void*, void*);   // 0x0000000142A28DB0

// 0x0000000142A1D170
void* sub_0000000142A1D170(Object_142A1D170_2* pArg1, void* pArg2, Object_142A1D170_3* pArg3, int nArg4)
{
    Object_142A1D170* pLocal1 = (Object_142A1D170*)sub_0000000142A24130(&g_000000014AFBF2D0->n70);
    void* pLocal2 = sub_00000001403622E0((void*)(unsigned long long)g_000000014AFBF2D0->n194);
    void* pLocal3 = sub_000000014037A860(g_000000014AFBF2D0->p10->p978, pLocal2);
    pLocal1->p00 = pLocal3;
    sub_0000000142A25AE0(pLocal1, pArg1, pArg2);
    if (pArg3)
        pLocal1->t10 = *pArg3;
    pLocal1->n40 = nArg4;
    sub_000000014107AFC0(&pArg1->n248);
    void* pLocal4 = &pArg1->n318;
    sub_0000000142A28DB0(pLocal4, &pLocal1);
    sub_0000000140421040(&pArg1->n248);
    return pLocal1;
}
