// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14040E7A0;
struct Object_14040E7A0_1;
struct Object_14040E7A0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14040E7A0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

// 0x000000014040E7A0
void* sub_000000014040E7A0(Object_14040E7A0_1* pArg1, float fArg2)
{
    Object_14040E7A0 tLocal1;
    tLocal1.f00 = fArg2 * pArg1->f00;
    tLocal1.f04 = fArg2 * pArg1->f04;
    return (void*)*(long long*)&tLocal1;
}
