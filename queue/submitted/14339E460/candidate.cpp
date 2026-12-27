// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14339E460;
struct Object_14339E460_1;
struct Object_14339E460_1
{
    char _unk0x00[0x1];
};
struct Object_14339E460
{
    char _unk0x00[0x8];
    Object_14339E460_1* FenceValue;         // 0x08
};

// 0x000000014339E460
void sub_000000014339E460(Object_14339E460* pArg1)
{
    ++pArg1->FenceValue;
}
