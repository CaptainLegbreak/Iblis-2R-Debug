// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411141C0;
struct Object_1411141C0
{
    char _unk0x00[0x8];
    float f08;                              // 0x08
};

// 0x00000001411141C0
float sub_00000001411141C0(float** pArg1, Object_1411141C0* pArg2)
{
    return pArg2->f08 - **pArg1;
}
