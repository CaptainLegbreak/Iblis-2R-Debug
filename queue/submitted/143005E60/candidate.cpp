// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143005E60;
struct Object_143005E60
{
    char _unk0x00[0x8];
    float f08;                              // 0x08
};

// 0x0000000143005E60
float sub_0000000143005E60(Object_143005E60** pArg1)
{
    float fLocal1 = 0.0f;
    if (*pArg1)
        fLocal1 = (*pArg1)->f08;
    return fLocal1;
}
