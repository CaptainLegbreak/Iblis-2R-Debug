// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144977080;
struct Object_144977080
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

void sub_0000000144976EF0(void*);   // 0x0000000144976EF0
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170

// 0x0000000144977080
void sub_0000000144977080(Object_144977080* pArg1)
{
    sub_0000000144B4B170(&pArg1->n88);
    sub_0000000144976EF0(pArg1);
}
