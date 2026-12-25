// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403BF8E0;
struct Object_1403BF8E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};

void* InlineString16(void*);   // 0x0000000140339830

// 0x00000001403BF8E0
void* sub_00000001403BF8E0(Object_1403BF8E0* pArg1)
{
    InlineString16(&pArg1->n00);
    pArg1->n28 = 0;
    return pArg1;
}
