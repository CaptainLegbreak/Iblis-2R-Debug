// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408DBA40;
struct Object_1408DBA40
{
    void* p00;                              // 0x00
    char _unk0x08[0xC8];
    void* pD0;                              // 0xD0
    void* pD8;                              // 0xD8
    int nE0;                                // 0xE0
    unsigned char nE4;                      // 0xE4
    char _unk0xE5[0x3];
    void* pE8;                              // 0xE8
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x27];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x7];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x11F];
    unsigned char n240;                     // 0x240
    char _unk0x241[0x27];
    unsigned char n268;                     // 0x268
    unsigned char n269;                     // 0x269
    unsigned char n26A;                     // 0x26A
    char _unk0x26B[0x1];
    int n26C;                               // 0x26C
    int n270;                               // 0x270
    float f274;                             // 0x274
    unsigned char n278;                     // 0x278
    char _unk0x279[0x27];
    unsigned char n2A0;                     // 0x2A0
    char _unk0x2A1[0x27];
    unsigned char n2C8;                     // 0x2C8
    char _unk0x2C9[0x3];
    int n2CC;                               // 0x2CC
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x17];
    unsigned char n2E8;                     // 0x2E8
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
extern char g_0000000145F9DFD0[];   // 0x0000000145F9DFD0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void* sub_0000000140444460(void*);   // 0x0000000140444460
void* sub_00000001408DBA40(Object_1408DBA40*, void*, void*);   // 0x00000001408DBA40
void* sub_000000014159F850(void*);   // 0x000000014159F850
void* sub_000000014159F8A0(void*);   // 0x000000014159F8A0
void* sub_000000014159F9D0(void*);   // 0x000000014159F9D0
void* sub_000000014159FA00(void*);   // 0x000000014159FA00

// 0x00000001415A0060
void* sub_00000001415A0060(Object_1408DBA40* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001408DBA40(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145F9DFD0;
    pArg1->pD0 = nullptr;
    pArg1->pD8 = nullptr;
    pArg1->nE0 = 2;
    pArg1->nE4 = 0;
    pArg1->pE8 = nullptr;
    void* pLocal1 = &pArg1->nF0;
    unsigned char nLocal2;
    sub_00000001403353E0(pLocal1, (void const*)gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal2));
    sub_0000000140444460(&pArg1->n118);
    sub_0000000140385CB0(&pArg1->n120);
    InlineString16(&pArg1->n240);
    pArg1->n268 = 0;
    pArg1->n269 = 1;
    pArg1->n26A = 0;
    pArg1->n26C = -1;
    pArg1->n270 = -1;
    pArg1->f274 = 1e+01f;
    sub_000000014159F8A0(&pArg1->n278);
    sub_000000014159F850(&pArg1->n2A0);
    pArg1->n2C8 = 0;
    pArg1->n2CC = 0;
    sub_000000014159F9D0(&pArg1->n2D0);
    sub_000000014159FA00(&pArg1->n2E8);
    return pArg1;
}
