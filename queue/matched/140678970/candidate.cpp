// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140678970;
struct Object_140678970
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
};

void sub_0000000140679770(void*);   // 0x0000000140679770
void sub_0000000140679810(void*);   // 0x0000000140679810

// 0x0000000140678970
void sub_0000000140678970(Object_140678970* pArg1)
{
    sub_0000000140679810(&pArg1->n28);
    sub_0000000140679770(&pArg1->n08);
}
