// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441D0E10;
struct Object_1441D0E10
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};

// 0x00000001441D0E10
int sub_00000001441D0E10(Object_1441D0E10* pArg1)
{
    return 8 - (pArg1->n18 & 7);
}
