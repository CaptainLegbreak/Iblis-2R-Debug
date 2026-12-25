// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_1429D6640;
struct Object_1429D6640_1;
struct Object_1429D6640_2;
struct Object_1429D6640_3;
struct Object_1429D6640_3
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1429D6640_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1429D6640_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1429D6640
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670

// 0x00000001429D6640
void* sub_00000001429D6640(Object_1403D4670* pArg1, Object_1429D6640* pArg2, Object_1429D6640_1* pArg3, Object_1429D6640_2* pArg4, Object_1429D6640_3* pArg5, float fArg6)
{
    float fLocal1 = 1.0f - fArg6;
    float fLocal2 = fLocal1 * fLocal1 * fLocal1;
    float fLocal3 = 3.0f * fLocal1 * fLocal1 * fArg6;
    float fLocal4 = 3.0f * fLocal1 * fArg6 * fArg6;
    float fLocal5 = fArg6 * fArg6 * fArg6;
    sub_00000001403D4670(pArg1, fLocal2 * pArg2->f00 + fLocal3 * pArg3->f00 + fLocal4 * pArg4->f00 + fLocal5 * pArg5->f00, fLocal2 * pArg2->f04 + fLocal3 * pArg3->f04 + fLocal4 * pArg4->f04 + fLocal5 * pArg5->f04);
    return pArg1;
}
