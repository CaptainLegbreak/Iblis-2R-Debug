// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B0CB60;
struct Object_144B0CB60
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
};

void sub_0000000144B0C9F0(void*);   // 0x0000000144B0C9F0

// 0x0000000144B0CB60
void sub_0000000144B0CB60(Object_144B0CB60* pArg1)
{
    pArg1->n1C = 0;
    sub_0000000144B0C9F0(pArg1);
}
