// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14385AD50;
struct Object_14385AD50
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
};

void sub_0000000140886980(void*);   // 0x0000000140886980
void sub_000000014385A970(void*);   // 0x000000014385A970

// 0x000000014385AD50
void sub_000000014385AD50(Object_14385AD50* pArg1)
{
    sub_000000014385A970(&pArg1->nA8);
    sub_0000000140886980(&pArg1->nA8);
}
