// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140679B60;
struct Object_140679B60
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
};

void sub_0000000140679510(void*);   // 0x0000000140679510
void sub_0000000140679AC0(void*);   // 0x0000000140679AC0

// 0x0000000140679B60
void sub_0000000140679B60(Object_140679B60* pArg1)
{
    sub_0000000140679AC0(&pArg1->n20);
    sub_0000000140679510(&pArg1->n08);
}
