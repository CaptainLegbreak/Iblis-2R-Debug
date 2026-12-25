// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452C1A70;
struct Object_1452C1A70
{
    void* p00;                              // 0x00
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

extern char g_00000001493C16A0[];   // 0x00000001493C16A0
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001452BF8F0(void*);   // 0x00000001452BF8F0
void* sub_00000001452C1270(void*);   // 0x00000001452C1270

// 0x00000001452C1A70
void* sub_00000001452C1A70(Object_1452C1A70* pArg1)
{
    sub_00000001452C1270(pArg1);
    pArg1->p00 = g_00000001493C16A0;
    pArg1->p08 = nullptr;
    pArg1->n10 = 0;
    pArg1->n11 = 0;
    pArg1->p18 = nullptr;
    pArg1->n20 = 0;
    InlineString16(&pArg1->n28);
    InlineString16(&pArg1->n50);
    InlineString16(&pArg1->n78);
    pArg1->nA0 = 0;
    sub_00000001452BF8F0(&pArg1->nA8);
    return pArg1;
}
