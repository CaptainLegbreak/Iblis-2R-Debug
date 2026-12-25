// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140399FA0;
struct Object_140399FA0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void sub_000000014039A060(void*);   // 0x000000014039A060

// 0x0000000140399FA0
void sub_0000000140399FA0(Object_140399FA0* pArg1, unsigned char nArg2)
{
    sub_000000014039A060(pArg1);
    pArg1->n20 = nArg2;
}
