// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409E9F30;
struct Object_1409E9F30
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};

// 0x00000001409E9F30
int sub_00000001409E9F30(Object_1409E9F30* pArg1)
{
    Object_1409E9F30* pLocal1 = pArg1;
    return pLocal1->n48 & 0x20;
}
