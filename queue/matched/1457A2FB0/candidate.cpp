// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457A2FB0;
struct Object_1457A2FB0
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
};

// 0x00000001457A2FB0
void sub_00000001457A2FB0(Object_1457A2FB0* pArg1)
{
    pArg1->an30[0] &= -3;
}
