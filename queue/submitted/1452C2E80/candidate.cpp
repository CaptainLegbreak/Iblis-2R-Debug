// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452C2E80;
struct Object_1452C2E80_1;
struct Object_1452C2E80_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x6];
    void* p18;                              // 0x18
    int n20;                                // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x27];
    int nA0;                                // 0xA0
    char _unk0xA4[0x4];
    unsigned char nA8;                      // 0xA8
};
struct Object_1452C2E80
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x6];
    void* p18;                              // 0x18
    int n20;                                // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x27];
    int nA0;                                // 0xA0
    char _unk0xA4[0x4];
    unsigned char nA8;                      // 0xA8
};

void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001452C2990(void*, void*);   // 0x00000001452C2990
void* sub_00000001452C2D70(void*, void*);   // 0x00000001452C2D70

// 0x00000001452C2E80
void* sub_00000001452C2E80(Object_1452C2E80* pArg1, Object_1452C2E80_1* pArg2)
{
    sub_00000001452C2D70(pArg1, pArg2);
    pArg1->p08 = pArg2->p08;
    pArg1->n10 = pArg2->n10;
    pArg1->n11 = pArg2->n11;
    pArg1->p18 = pArg2->p18;
    pArg1->n20 = pArg2->n20;
    String_000000014005D040(&pArg1->n28, &pArg2->n28);
    String_000000014005D040(&pArg1->n50, &pArg2->n50);
    String_000000014005D040(&pArg1->n78, &pArg2->n78);
    pArg1->nA0 = pArg2->nA0;
    sub_00000001452C2990(&pArg1->nA8, &pArg2->nA8);
    return pArg1;
}
