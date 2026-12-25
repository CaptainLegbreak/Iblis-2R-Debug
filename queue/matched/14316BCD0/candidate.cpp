// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14316BCD0;
struct Object_14316BCD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x97];
    unsigned char nB0;                      // 0xB0
};

void sub_0000000141066BE0(void*);   // 0x0000000141066BE0
void sub_00000001412C7770(void*);   // 0x00000001412C7770
void sub_00000001412C77D0(void*);   // 0x00000001412C77D0
void sub_000000014316BC40(void*);   // 0x000000014316BC40

// 0x000000014316BCD0
void sub_000000014316BCD0(Object_14316BCD0* pArg1)
{
    sub_000000014316BC40(&pArg1->nB0);
    sub_00000001412C7770(&pArg1->n18);
    sub_0000000141066BE0(&pArg1->n08);
    sub_00000001412C77D0(&pArg1->n00);
}
