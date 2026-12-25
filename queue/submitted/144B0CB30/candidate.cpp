// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B0CB30;
struct Object_144B0CB30
{
    char _unk0x00[0x4C];
    unsigned char n4C;                      // 0x4C
};

void sub_0000000144B0C9B0(void*);   // 0x0000000144B0C9B0

// 0x0000000144B0CB30
void sub_0000000144B0CB30(Object_144B0CB30* pArg1)
{
    pArg1->n4C = 0;
    sub_0000000144B0C9B0(pArg1);
}
