// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EB45D0;
struct Object_142EB45D0_1;
struct Object_142EB45D0_1
{
    char _unk0x00[0x84];
};
struct Object_142EB45D0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    int n30;                                // 0x30
    unsigned char n34;                      // 0x34
    char _unk0x35[0x83];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x83];
    unsigned char n13C;                     // 0x13C
    char _unk0x13D[0x83];
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x7];
    unsigned char n1C8;                     // 0x1C8
    char _unk0x1C9[0x7];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1[0x7];
    float f1D8;                             // 0x1D8
    float f1DC;                             // 0x1DC
    unsigned char n1E0;                     // 0x1E0
    unsigned char n1E1;                     // 0x1E1
    char _unk0x1E2[0x2];
    Object_142EB45D0_1 t1E4;                // 0x1E4
    unsigned char n268;                     // 0x268
    unsigned char n269;                     // 0x269
};

void* sub_00000001403449C0(void*, unsigned char);   // 0x00000001403449C0
// iblis: differs the function keeps parameters of other sizes
float sub_0000000140A18BF0(void*);   // 0x0000000140A18BF0
void* sub_0000000141062600(void*);   // 0x0000000141062600
void* sub_0000000141062620(void*);   // 0x0000000141062620
void* sub_0000000141065320(void*);   // 0x0000000141065320

// 0x0000000142EB45D0
void* sub_0000000142EB45D0(Object_142EB45D0* pArg1, Object_142EB45D0_1* pArg2, unsigned char nArg3)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    sub_0000000141065320(&pArg1->n10);
    pArg1->n30 = -1;
    sub_0000000140A18BF0(&pArg1->n34);
    sub_0000000140A18BF0(&pArg1->nB8);
    sub_0000000140A18BF0(&pArg1->n13C);
    sub_0000000141062600(&pArg1->n1C0);
    sub_0000000141062600(&pArg1->n1C8);
    sub_0000000141062620(&pArg1->n1D0);
    pArg1->f1D8 = 1.0f;
    pArg1->f1DC = 0.0f;
    pArg1->n1E0 = 1;
    pArg1->n1E1 = 0;
    pArg1->t1E4 = *pArg2;
    pArg1->n268 = nArg3;
    void* pLocal1 = &pArg1->n269;
    sub_00000001403449C0(pLocal1, 1);
    return pArg1;
}
