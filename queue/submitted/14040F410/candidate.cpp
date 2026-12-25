// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14040F410;
struct Object_14040F410_1;
struct Object_14040F410_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14040F410
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

float sub_0000000140411050(float);   // 0x0000000140411050

// 0x000000014040F410
void* sub_000000014040F410(Object_14040F410_1* pArg1)
{
    Object_14040F410 tLocal1;
    tLocal1.n00 = (int)sub_0000000140411050(pArg1->f00);
    tLocal1.n04 = (int)sub_0000000140411050(pArg1->f04);
    return (void*)*(long long*)&tLocal1;
}
