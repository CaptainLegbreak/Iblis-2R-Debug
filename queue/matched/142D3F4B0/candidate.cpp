// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D3F4B0;
struct Object_142D3F4B0
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000142D0A8A0(void*);   // 0x0000000142D0A8A0

// 0x0000000142D3F4B0
void sub_0000000142D3F4B0(Object_142D3F4B0* pArg1, void* pArg2)
{
    sub_0000000142D0A8A0(sub_000000014033DC20(&pArg1->n00));
}
