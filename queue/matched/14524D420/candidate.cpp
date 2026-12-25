// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14524D420;
struct Object_14524D420
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                      // 0x68
};

void sub_000000014524F020(void*);   // 0x000000014524F020
void sub_000000014524F1A0(void*);   // 0x000000014524F1A0

// 0x000000014524D420
void sub_000000014524D420(Object_14524D420* pArg1)
{
    sub_000000014524F020(&pArg1->n68);
    sub_000000014524F1A0(&pArg1->n58);
}
