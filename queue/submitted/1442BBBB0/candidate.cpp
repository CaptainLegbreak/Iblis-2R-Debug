// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442BBBB0;
struct Object_1442BBBB0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};

// 0x00000001442BBBB0
int sub_00000001442BBBB0(Object_1442BBBB0* pArg1)
{
    if (pArg1->n18 > 64 && pArg1->n18 < 0x40000000)
        return 1;
    return 0;
}
