// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AD7540;
struct Object_142AD7540
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x27];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x17];
    int nB8;                                // 0xB8
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000142AD5AF0(void*);   // 0x0000000142AD5AF0
void* sub_0000000142AD6130(void*);   // 0x0000000142AD6130

// 0x0000000142AD7540
void* sub_0000000142AD7540(Object_142AD7540* pArg1)
{
    InlineString16(&pArg1->n00);
    InlineString16(&pArg1->n28);
    InlineString16(&pArg1->n50);
    sub_0000000142AD5AF0(&pArg1->n78);
    sub_0000000142AD6130(&pArg1->nA0);
    pArg1->nB8 = 0;
    return pArg1;
}
