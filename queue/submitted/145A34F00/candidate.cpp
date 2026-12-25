// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A34F00;
struct Object_145A34F00
{
    char _unk0x00[0x8C];
    float f8C;                              // 0x8C
};

void sub_0000000145A350C0(void*);   // 0x0000000145A350C0

// 0x0000000145A34F00
void sub_0000000145A34F00(Object_145A34F00* pArg1, float fArg2)
{
    sub_0000000145A350C0(pArg1);
    pArg1->f8C = fArg2;
}
