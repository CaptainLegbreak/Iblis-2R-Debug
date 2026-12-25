// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14320C7F0;
struct Object_14320C7F0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

void sub_0000000143226540(void*);   // 0x0000000143226540

// 0x000000014320C7F0
void sub_000000014320C7F0(Object_14320C7F0* pArg1)
{
    Object_14320C7F0* pLocal1 = pArg1;
    sub_0000000143226540(pArg1);
    pLocal1->n88 = 0;
}
