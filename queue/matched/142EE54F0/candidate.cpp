// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EE54F0;
struct Object_142EE54F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    int n50;                                // 0x50
    unsigned char n54;                      // 0x54
    char _unk0x55[0x7];
    unsigned char n5C;                      // 0x5C
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000142EE56D0(void*);   // 0x0000000142EE56D0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142EE54F0
void* sub_0000000142EE54F0(Object_142EE54F0* pArg1)
{
    InlineString16(&pArg1->n00);
    InlineString16(&pArg1->n28);
    pArg1->n50 = 0;
    sub_0000000142EE56D0(&pArg1->n54);
    sub_0000000142EE56D0(&pArg1->n5C);
    return pArg1;
}
