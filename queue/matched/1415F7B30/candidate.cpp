// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415F7B30;
struct Object_1415F7B30
{
    char _unk0x00[0xA38];
    unsigned char nA38;                     // 0xA38
};

// 0x00000001415F7B30
int sub_00000001415F7B30(Object_1415F7B30* pArg1)
{
    return pArg1->nA38 != 0 ? 1 : 2;
}
