// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409E8E20;
struct Object_1409E8E20
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};

// 0x00000001409E8E20
int sub_00000001409E8E20(Object_1409E8E20* pArg1)
{
    Object_1409E8E20* pLocal1 = pArg1;
    return pLocal1->n48 & 2;
}
