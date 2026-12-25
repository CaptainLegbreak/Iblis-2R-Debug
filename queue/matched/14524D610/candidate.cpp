// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14524D610;
struct Object_14524D610
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x67];
    unsigned char n68;                      // 0x68
};

void sub_000000014524F020(void*);   // 0x000000014524F020
void sub_000000014524F1A0(void*);   // 0x000000014524F1A0

// 0x000000014524D610
void sub_000000014524D610(Object_14524D610* pArg1)
{
    sub_000000014524F020(&pArg1->n68);
    sub_000000014524F1A0(&pArg1->n00);
}
