// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141603AA0;
struct Object_141603AA0_1;
struct Object_141603AA0_1
{
    char _unk0x00[0xA0];
};
struct Object_141603AA0
{
    char _unk0x00[0x658];
    Object_141603AA0_1 t658;                // 0x658
};

// 0x0000000141603AA0
void sub_0000000141603AA0(Object_141603AA0* pArg1, Object_141603AA0_1* pArg2)
{
    pArg1->t658 = *pArg2;
}
