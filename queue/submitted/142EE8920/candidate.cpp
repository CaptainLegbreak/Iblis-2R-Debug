// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EE8920;
struct Object_142EE8920
{
    char _unk0x00[0x128];
    float f128;                             // 0x128
};

// 0x0000000142EE8920
float sub_0000000142EE8920(void* pArg1, float fArg2, Object_142EE8920* pArg3)
{
    return fArg2 + pArg3->f128;
}
