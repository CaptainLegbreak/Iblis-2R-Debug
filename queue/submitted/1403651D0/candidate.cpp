// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403651D0;
struct Object_1403651D0
{
    char _unk0x00[0x10];
    int an10[1];                            // 0x10
};

// 0x00000001403651D0
void sub_00000001403651D0(Object_1403651D0* pArg1)
{
    pArg1->an10[0] |= 1;
}
