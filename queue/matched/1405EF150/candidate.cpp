// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405EF150;
struct Object_1405EF150_1;
struct Object_1405EF150_2;
struct Object_1405EF150_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1405EF150_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1405EF150
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

// 0x00000001405EF150
void* sub_00000001405EF150(Object_1405EF150_2* pArg1, Object_1405EF150_1* pArg2, float fArg3)
{
    Object_1405EF150 tLocal1;
    tLocal1.f00 = fArg3 * pArg2->f00 + (1.0f - fArg3) * pArg1->f00;
    tLocal1.f04 = fArg3 * pArg2->f04 + (1.0f - fArg3) * pArg1->f04;
    return (void*)*(long long*)&tLocal1;
}
