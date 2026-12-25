// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A87140;
struct Object_144A87140
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
};

void* InlineString16(void*);   // 0x0000000140339830
void* First_14107D940(void*);   // 0x0000000144A3F640

// 0x0000000144A87140
void* sub_0000000144A87140(Object_144A87140* pArg1)
{
    First_14107D940(&pArg1->n00);
    pArg1->n30 = 0;
    InlineString16(&pArg1->n38);
    return pArg1;
}
