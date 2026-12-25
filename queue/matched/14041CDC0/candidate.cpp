// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041CDC0;
struct Object_14041CDC0_1;
struct Object_14041CDC0_2;
struct Object_14041CDC0_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14041CDC0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14041CDC0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

// 0x000000014041CDC0
void* sub_000000014041CDC0(Object_14041CDC0_1* pArg1, Object_14041CDC0_2* pArg2)
{
    Object_14041CDC0 tLocal1;
    tLocal1.f00 = pArg1->f00 * pArg2->f00;
    tLocal1.f04 = pArg1->f04 * pArg2->f04;
    return (void*)*(long long*)&tLocal1;
}
