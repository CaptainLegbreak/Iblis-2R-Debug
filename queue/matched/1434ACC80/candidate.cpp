// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434ACC80;
struct Object_1434ACC80
{
    void* p00;                              // 0x00
    char _unk0x08[0x40];
    int n48;                                // 0x48
    char _unk0x4C[0x4];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x3F];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x3F];
    unsigned char nD0;                      // 0xD0
};

extern char g_00000001481F5FB8[];   // 0x00000001481F5FB8
void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
void* sub_00000001433D8D80(void*, void*);   // 0x00000001433D8D80
void sub_00000001433D9110(void*);   // 0x00000001433D9110
void* sub_00000001433DA1C0(void*, void*);   // 0x00000001433DA1C0
int Length(void*);   // 0x00000001433DE010
char sub_0000000143417130(void*, void*);   // 0x0000000143417130
void* sub_0000000143476090(void*, void*);   // 0x0000000143476090

// 0x00000001434ACC80
void* sub_00000001434ACC80(Object_1434ACC80* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    sub_0000000143476090(pArg1, pArg2);
    pArg1->p00 = g_00000001481F5FB8;
    pArg1->n48 = nArg5;
    void* pLocal1 = &pArg1->n50;
    sub_00000001433DA1C0(pLocal1, pArg3);
    sub_0000000140C5D660(&pArg1->n90);
    sub_0000000140C5D660(&pArg1->nD0);
    sub_00000001433D9110(&pArg1->n90);
    void* pLocal2;
    if (Length(&pArg1->n50) && pArg4 && (pLocal2 = &pArg1->n50, sub_0000000143417130(pLocal2, pArg4)))
        sub_00000001433D8D80(&pArg1->n90, pArg4);
    sub_00000001433D8D80(&pArg1->nD0, &pArg1->n50);
    return pArg1;
}
