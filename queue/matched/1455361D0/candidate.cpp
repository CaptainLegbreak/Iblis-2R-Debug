// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1455361D0;
struct Object_1455361D0
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
};

// 0x00000001455361D0
unsigned char sub_00000001455361D0(Object_1455361D0* pArg1)
{
    if ((pArg1->an30[0] & 3) != 3)
        return 0;
    return 1;
}
