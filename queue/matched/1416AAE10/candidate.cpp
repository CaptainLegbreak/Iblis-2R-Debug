// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B00B0;
struct Object_1415B00B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x80];
    int n88;                                // 0x88
    float f8C;                              // 0x8C
    int n90;                                // 0x90
    float f94;                              // 0x94
    float f98;                              // 0x98
    float f9C;                              // 0x9C
    float fA0;                              // 0xA0
    unsigned char nA4;                      // 0xA4
    char _unk0xA5[0xF];
    unsigned char nB4;                      // 0xB4
    unsigned char nB5;                      // 0xB5
    unsigned char nB6;                      // 0xB6
    unsigned char nB7;                      // 0xB7
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x17];
    float fD0;                              // 0xD0
    float fD4;                              // 0xD4
    float fD8;                              // 0xD8
    float fDC;                              // 0xDC
};

extern char g_0000000145FC4CD8[];   // 0x0000000145FC4CD8
void* sub_000000014040D610(void*, int, int, int, int);   // 0x000000014040D610
void* sub_000000014040DCE0(void*);   // 0x000000014040DCE0
void* Base_14064A530(Object_1415B00B0*, void*, void*);   // 0x00000001415B00B0

// 0x00000001416AAE10
void* sub_00000001416AAE10(Object_1415B00B0* pArg1, void* pArg2, void* pArg3)
{
    Base_14064A530(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FC4CD8;
    pArg1->n88 = 0;
    pArg1->f8C = 1.0f;
    pArg1->n90 = 0;
    pArg1->f94 = 1.0f;
    pArg1->f98 = 1.0f;
    pArg1->f9C = 1.0f;
    pArg1->fA0 = 0.0f;
    void* pLocal1 = &pArg1->nA4;
    sub_000000014040D610(pLocal1, 0, 0, 0, 0);
    pArg1->nB4 = 0;
    pArg1->nB5 = 0;
    pArg1->nB6 = 0;
    pArg1->nB7 = 0;
    sub_000000014040DCE0(&pArg1->nB8);
    pArg1->fD0 = 0.0f;
    pArg1->fD4 = 0.0f;
    pArg1->fD8 = 0.0f;
    pArg1->fDC = 0.0f;
    return pArg1;
}
