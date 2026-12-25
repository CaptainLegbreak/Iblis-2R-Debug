// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144869370;
struct Object_144869370
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001447F4070(void*);   // 0x00000001447F4070

// 0x0000000144869370
void* sub_0000000144869370(Object_144869370* pArg1)
{
    sub_00000001447F4070(&pArg1->n00);
    InlineString16(&pArg1->n10);
    return pArg1;
}
