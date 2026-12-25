// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429A3DF0;
struct Object_1429A3DF0
{
    char _unk0x00[0x68];
    float f68;                              // 0x68
    char _unk0x6C[0x4];
    float f70;                              // 0x70
};

// 0x00000001429A3DF0
void sub_00000001429A3DF0(Object_1429A3DF0* pArg1, float fArg2)
{
    pArg1->f68 = fArg2;
    pArg1->f70 = 0.0f;
}
