// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14073E680;
struct Object_14073E680_1;
struct Object_14073E680_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14073E680
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

float bcAbs(float);   // 0x000000014041B140

// 0x000000014073E680
void* sub_000000014073E680(Object_14073E680_1* pArg1)
{
    Object_14073E680 tLocal1;
    tLocal1.f00 = bcAbs(pArg1->f00);
    tLocal1.f04 = bcAbs(pArg1->f04);
    return (void*)*(long long*)&tLocal1;
}
