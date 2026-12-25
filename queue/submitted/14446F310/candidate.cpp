// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14446F310;
struct Object_14446F310
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    int n84;                                // 0x84
};

// 0x000000014446F310
int sub_000000014446F310(Object_14446F310* pArg1)
{
    return pArg1->n84 == 0 && pArg1->n80 == 0 ? 1 : 0;
}
