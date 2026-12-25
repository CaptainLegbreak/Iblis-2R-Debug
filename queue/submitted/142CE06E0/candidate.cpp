// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CE06E0;
struct Object_142CE06E0_1;
struct Object_142CE06E0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_142CE06E0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

// 0x0000000142CE06E0
void* sub_0000000142CE06E0(Object_142CE06E0_1* pArg1)
{
    Object_142CE06E0 tLocal1;
    tLocal1.f00 = 1.0f / pArg1->f00;
    tLocal1.f04 = 1.0f / pArg1->f04;
    return (void*)*(long long*)&tLocal1;
}
