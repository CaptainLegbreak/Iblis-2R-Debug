// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14524D3E0;
struct Object_14524D3E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x47];
    unsigned char n48;                      // 0x48
};

void sub_000000014524F020(void*);   // 0x000000014524F020
void sub_000000014524F1A0(void*);   // 0x000000014524F1A0

// 0x000000014524D3E0
void sub_000000014524D3E0(Object_14524D3E0* pArg1)
{
    sub_000000014524F020(&pArg1->n48);
    sub_000000014524F1A0(&pArg1->n00);
}
