// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429A0C80;
struct Object_1429A0C80_1;
struct Object_1429A0C80_2;
struct Object_1429A0C80_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1429A0C80_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1429A0C80
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

void* sub_000000014299FA20(void*, void*, void*);   // 0x000000014299FA20

// 0x00000001429A0C80
void sub_00000001429A0C80(void* pArg1, void* pArg2, void* pArg3, void* pArg4, float* pArg5, float* pArg6, float* pArg7)
{
    Object_1429A0C80 tLocal1;
    sub_000000014299FA20(&tLocal1, pArg2, pArg1);
    Object_1429A0C80_1 tLocal2;
    sub_000000014299FA20(&tLocal2, pArg3, pArg1);
    Object_1429A0C80_2 tLocal3;
    sub_000000014299FA20(&tLocal3, pArg4, pArg1);
    float fLocal4 = tLocal1.f00 * tLocal2.f04 - tLocal2.f00 * tLocal1.f04;
    *pArg6 = (tLocal3.f00 * tLocal2.f04 - tLocal2.f00 * tLocal3.f04) / fLocal4;
    *pArg7 = (tLocal1.f00 * tLocal3.f04 - tLocal3.f00 * tLocal1.f04) / fLocal4;
    *pArg5 = 1.0f - *pArg6 - *pArg7;
}
