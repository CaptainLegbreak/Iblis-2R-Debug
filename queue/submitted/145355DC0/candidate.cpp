// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145355DC0;
struct Object_145355DC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
};

void* InlineString16(void*);   // 0x0000000140339830

// 0x0000000145355DC0
void* sub_0000000145355DC0(Object_145355DC0* pArg1)
{
    pArg1->n00 = 0;
    InlineString16(&pArg1->n08);
    InlineString16(&pArg1->n30);
    InlineString16(&pArg1->n58);
    InlineString16(&pArg1->n80);
    return pArg1;
}
