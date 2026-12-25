// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419E8040;
struct Object_1419E8040
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    int n78;                                // 0x78
    int n7C;                                // 0x7C
    float f80;                              // 0x80
    float f84;                              // 0x84
    unsigned char n88;                      // 0x88
    char _unk0x89[0x27];
    float fB0;                              // 0xB0
    int nB4;                                // 0xB4
};

void* InlineString16(void*);   // 0x0000000140339830

// 0x00000001419E8040
void* sub_00000001419E8040(Object_1419E8040* pArg1)
{
    InlineString16(&pArg1->n00);
    InlineString16(&pArg1->n28);
    InlineString16(&pArg1->n50);
    pArg1->n78 = 0;
    pArg1->n7C = 0;
    pArg1->f80 = 0.0f;
    pArg1->f84 = 0.0f;
    InlineString16(&pArg1->n88);
    pArg1->fB0 = 0.0f;
    pArg1->nB4 = 0;
    return pArg1;
}
