// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14073B6F0;
struct Object_14073B6F0
{
    char _unk0x00[0xF4];
    float fF4;                              // 0xF4
};

float sub_000000014073B920();   // 0x000000014073B920

// 0x000000014073B6F0
float sub_000000014073B6F0(Object_14073B6F0* pArg1)
{
    return pArg1->fF4 > 0.0f ? sub_000000014073B920() / pArg1->fF4 : 0.0f;
}
