// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416025D0;
struct Object_1416025D0_1;
struct Object_1416025D0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1416025D0
{
    unsigned char n00;                      // 0x00
};

void sub_0000000141601E90(void*, void*);   // 0x0000000141601E90
void* sub_00000001416025A0(void*, void*);   // 0x00000001416025A0

// 0x00000001416025D0
void sub_00000001416025D0(Object_1416025D0* pArg1, Object_1416025D0_1* pArg2)
{
    sub_00000001416025A0(pArg1, pArg2);
    sub_0000000141601E90(&pArg1->n00, &pArg2->n00);
}
