// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A352C0;
struct Object_145A352C0
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
};

// 0x0000000145A352C0
void sub_0000000145A352C0(Object_145A352C0* pArg1)
{
    pArg1->an30[0] |= 0x80000;
}
