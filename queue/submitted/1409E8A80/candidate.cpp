// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409E8A80;
struct Object_1409E8A80
{
    char _unk0x00[0x80];
    float f80;                              // 0x80
};

// 0x00000001409E8A80
float sub_00000001409E8A80(Object_1409E8A80* pArg1)
{
    if (!pArg1)
        return 0.0f;
    Object_1409E8A80* pLocal1 = pArg1;
    return pLocal1->f80;
}
