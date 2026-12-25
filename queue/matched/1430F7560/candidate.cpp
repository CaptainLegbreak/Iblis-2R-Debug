// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14040E7A0_1;
struct Object_141110C30_1;
struct Object_1430F7DD0;
struct Object_1430F7560;
struct Object_1430F7560_1;
struct Object_1430F7560
{
    double f00;                         // 0x00
};
struct Object_1430F7560_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};

void* sub_000000014040E7A0(Object_14040E7A0_1*, float);   // 0x000000014040E7A0
float sub_00000001404EEF00(float);   // 0x00000001404EEF00
void* sub_0000000141110C30(Object_141110C30_1*, float);   // 0x0000000141110C30
void* sub_00000001430F7DD0(Object_1430F7DD0*, float);   // 0x00000001430F7DD0

// 0x00000001430F7560
void* sub_00000001430F7560(Object_1430F7560_1* pArg1)
{
    float fLocal2 = sub_00000001404EEF00(pArg1->f00) + sub_00000001404EEF00(pArg1->f04) + sub_00000001404EEF00(pArg1->f08);
    void* pLocal3 = pArg1;
    sub_00000001430F7DD0((Object_1430F7DD0*)pLocal3, fLocal2);
    float fLocal4 = pArg1->f08 >= 0.0f ? pArg1->f00 : (1.0f - sub_00000001404EEF00(pArg1->f04)) * (pArg1->f00 >= 0.0f ? 1.0f : -1.0f);
    float fLocal5 = pArg1->f08 >= 0.0f ? pArg1->f04 : (1.0f - sub_00000001404EEF00(pArg1->f00)) * (pArg1->f04 >= 0.0f ? 1.0f : -1.0f);
    Object_1430F7560 tLocal1;
    *(float*)&*(int*)((char*)&tLocal1 + 0) = fLocal4;
    *(float*)&*(int*)((char*)&tLocal1 + 4) = fLocal5;
    void* pLocal6 = sub_000000014040E7A0((Object_14040E7A0_1*)(&tLocal1), 0.5f);
    void* pLocal7 = sub_0000000141110C30((Object_141110C30_1*)(&pLocal6), 0.5f);
    *(void**)&tLocal1.f00 = pLocal7;
    return *(void**)&tLocal1.f00;
}
