// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403875C0;
struct Object_1403875C0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x77];
    unsigned char n90;                      // 0x90
};

void sub_0000000140386C60(void*);   // 0x0000000140386C60
void sub_0000000140387590(void*);   // 0x0000000140387590

// 0x00000001403875C0
void sub_00000001403875C0(Object_1403875C0* pArg1)
{
    sub_0000000140386C60(&pArg1->n90);
    sub_0000000140387590(&pArg1->n18);
}
