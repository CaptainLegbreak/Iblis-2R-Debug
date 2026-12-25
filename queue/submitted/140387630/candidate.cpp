// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140387630;
struct Object_140387630
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x467];
    unsigned char n4E8;                     // 0x4E8
};

void sub_0000000140386B60(void*);   // 0x0000000140386B60
void sub_0000000140386C40(void*);   // 0x0000000140386C40

// 0x0000000140387630
void sub_0000000140387630(Object_140387630* pArg1)
{
    sub_0000000140386C40(&pArg1->n4E8);
    sub_0000000140386B60(&pArg1->n80);
}
