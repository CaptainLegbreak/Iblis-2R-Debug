// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A34E00;
struct Object_145A34E00
{
    char _unk0x00[0x9C];
    float f9C;                              // 0x9C
};

void sub_0000000145A34FC0(void*);   // 0x0000000145A34FC0

// 0x0000000145A34E00
void sub_0000000145A34E00(Object_145A34E00* pArg1, float fArg2)
{
    sub_0000000145A34FC0(pArg1);
    pArg1->f9C = fArg2;
}
