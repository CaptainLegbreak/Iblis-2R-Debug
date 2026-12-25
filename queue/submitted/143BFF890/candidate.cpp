// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BFF890;
struct Object_143BFF890
{
    char _unk0x00[0x10];
    int an10[1];                            // 0x10
};

// 0x0000000143BFF890
void sub_0000000143BFF890(Object_143BFF890* pArg1)
{
    pArg1->an10[0] |= 0x4000000;
}
