// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140399F60;
struct Object_140399F60
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

void sub_000000014039A020(void*);   // 0x000000014039A020

// 0x0000000140399F60
void sub_0000000140399F60(Object_140399F60* pArg1, unsigned char nArg2)
{
    sub_000000014039A020(pArg1);
    pArg1->n30 = nArg2;
}
