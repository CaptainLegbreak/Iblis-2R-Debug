// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144011530;
struct Object_144011530
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    int n50;                                // 0x50
    float f54;                              // 0x54
};

void* InlineString16(void*);   // 0x0000000140339830

// 0x0000000144011530
void* sub_0000000144011530(Object_144011530* pArg1)
{
    InlineString16(&pArg1->n00);
    InlineString16(&pArg1->n28);
    pArg1->n50 = 0;
    pArg1->f54 = 1.0f;
    return pArg1;
}
