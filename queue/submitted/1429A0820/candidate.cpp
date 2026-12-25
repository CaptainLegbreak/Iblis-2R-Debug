// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429A0820;
struct Object_1429A0820_1;
struct Object_1429A0820_2;
struct Object_1429A0820_3;
struct Object_1429A0820_3
{
    void* _unk0x00[2];
};
struct Object_1429A0820_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1429A0820_1
{
    char _unk0x00[0x8];
};
struct Object_1429A0820
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

void* sub_000000014299F920(void*, void*, float);   // 0x000000014299F920
void* sub_000000014299F970(void*, void*, float);   // 0x000000014299F970
void* sub_000000014299F9C0(void*, void*, void*);   // 0x000000014299F9C0
void* sub_000000014299FA20(void*, void*, void*);   // 0x000000014299FA20

// 0x00000001429A0820
void* sub_00000001429A0820(Object_1429A0820_1* pArg1, Object_1429A0820_1* pArg2, Object_1429A0820_1* pArg3, void* pArg4)
{
    Object_1429A0820 tLocal1;
    sub_000000014299FA20(&tLocal1, pArg4, pArg2);
    Object_1429A0820_2 tLocal2;
    sub_000000014299FA20(&tLocal2, pArg3, pArg2);
    float fLocal3 = tLocal1.f00 * tLocal2.f00 + tLocal1.f04 * tLocal2.f04;
    if (0.0f > fLocal3)
    {
        *pArg1 = *pArg2;
        return pArg1;
    }
    float fLocal4 = tLocal2.f00 * tLocal2.f00 + tLocal2.f04 * tLocal2.f04;
    if (fLocal3 > fLocal4)
    {
        *pArg1 = *pArg3;
        return pArg1;
    }
    Object_1429A0820_3 tLocal5;
    void* pLocal6;
    sub_000000014299F9C0(pArg1, pArg2, sub_000000014299F970(&tLocal5, sub_000000014299F920(&pLocal6, &tLocal2, fLocal3), fLocal4));
    return pArg1;
}
