// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140476C20;
struct Object_140476C20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140476A50(void*);   // 0x0000000140476A50

// 0x0000000140476C20
void* sub_0000000140476C20(Object_140476C20* pArg1)
{
    sub_0000000140476A50(&pArg1->n00);
    InlineString16(&pArg1->n18);
    return pArg1;
}
