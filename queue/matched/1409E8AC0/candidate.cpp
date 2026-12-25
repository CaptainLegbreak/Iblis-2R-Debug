// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409E8AC0;
struct Object_1409E8AC0
{
    char _unk0x00[0x84];
    float f84;                              // 0x84
};

// 0x00000001409E8AC0
unsigned char sub_00000001409E8AC0(Object_1409E8AC0* pArg1)
{
    if (!pArg1)
        return 0;
    Object_1409E8AC0* pLocal1 = pArg1;
    return (int)pLocal1->f84;
}
