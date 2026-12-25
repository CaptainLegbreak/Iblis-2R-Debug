// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410C83E0;
struct Object_1410C83E0_1;
struct Object_1410C83E0_1
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    int n84;                                // 0x84
};
struct Object_1410C83E0
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    int n84;                                // 0x84
};

// 0x00000001410C83E0
bool sub_00000001410C83E0(Object_1410C83E0_1*** pArg1, Object_1410C83E0** pArg2)
{
    return (*pArg2)->n80 == (**pArg1)->n80 && (*pArg2)->n84 == (**pArg1)->n84;
}
