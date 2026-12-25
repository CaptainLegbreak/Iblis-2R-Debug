// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141618470;
struct Object_141618470
{
    char _unk0x00[0x560];
    int n560;                               // 0x560
};

void sub_0000000141617910(void*, float);   // 0x0000000141617910

// 0x0000000141618470
void sub_0000000141618470(Object_141618470* pArg1)
{
    sub_0000000141617910(pArg1, (float)(-pArg1->n560));
}
