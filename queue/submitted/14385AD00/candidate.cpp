// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14385AD00;
struct Object_14385AD00
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};

void sub_0000000140886980(void*);   // 0x0000000140886980
void sub_000000014385A8C0(void*);   // 0x000000014385A8C0

// 0x000000014385AD00
void sub_000000014385AD00(Object_14385AD00* pArg1)
{
    sub_000000014385A8C0(&pArg1->nB0);
    sub_0000000140886980(&pArg1->nB0);
}
