// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F8A620;
struct Object_140F8A620
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    float f28;                              // 0x28
    float f2C;                              // 0x2C
    float f30;                              // 0x30
    float f34;                              // 0x34
    float f38;                              // 0x38
    float f3C;                              // 0x3C
};

void* InlineString16(void*);   // 0x0000000140339830

// 0x0000000140F8A620
void* sub_0000000140F8A620(Object_140F8A620* pArg1)
{
    InlineString16(&pArg1->n00);
    pArg1->f28 = 0.0f;
    pArg1->f2C = 0.0f;
    pArg1->f30 = 0.0f;
    pArg1->f34 = 0.0f;
    pArg1->f38 = 0.0f;
    pArg1->f3C = 0.0f;
    return pArg1;
}
