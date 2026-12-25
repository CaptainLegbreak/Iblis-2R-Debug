// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14160E0C0;
struct Object_14160E0C0
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    char _unk0x05[0xB];
    unsigned char n10;                      // 0x10
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140FB5880(void*);   // 0x0000000140FB5880

// 0x000000014160E0C0
void* sub_000000014160E0C0(Object_14160E0C0* pArg1)
{
    sub_0000000140FB5880(&pArg1->n04);
    InlineString16(&pArg1->n10);
    return pArg1;
}
