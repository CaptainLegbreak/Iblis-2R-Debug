// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cmath>

struct Object_1439C8500;
struct Object_1439D4CD0;
struct Object_1439C8500
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    char _unk0x0C[0x4];
};
struct Object_1439D4CD0
{
    float af00[1];                          // 0x00
    char _unk0x04[0xC];
};

void* sub_00000001439C54B0(void*, void*, float);   // 0x00000001439C54B0
float sub_00000001439D4520(void*);   // 0x00000001439D4520
void sub_00000001439D4CD0(Object_1439D4CD0*);   // 0x00000001439D4CD0

// 0x00000001439C8500
void sub_00000001439C8500(Object_1439D4CD0* pArg1, void* pArg2, float fArg3)
{
    float fLocal1 = sub_00000001439D4520(pArg2);
    if (1.1920929e-07f > fLocal1)
    {
        sub_00000001439D4CD0(pArg1);
        return;
    }
    Object_1439C8500 tLocal2;
    sub_00000001439C54B0(pArg2, &tLocal2, 1.0f / sqrtf(fLocal1));
    float fLocal3 = sinf(fArg3);
    float fLocal4 = cosf(fArg3);
    float fLocal5 = 1.0f - fLocal4;
    float fLocal6 = tLocal2.f00 * tLocal2.f00 * fLocal5 + fLocal4;
    float fLocal7 = tLocal2.f04 * tLocal2.f04 * fLocal5 + fLocal4;
    float fLocal8 = tLocal2.f08 * tLocal2.f08 * fLocal5 + fLocal4;
    float fLocal9 = tLocal2.f00 * tLocal2.f04 * fLocal5;
    float fLocal10 = tLocal2.f04 * tLocal2.f08 * fLocal5;
    float fLocal11 = tLocal2.f08 * tLocal2.f00 * fLocal5;
    float fLocal12 = tLocal2.f00 * fLocal3;
    float fLocal13 = tLocal2.f04 * fLocal3;
    float fLocal14 = tLocal2.f08 * fLocal3;
    (&pArg1[0])->af00[0] = fLocal6;
    (&pArg1[0])->af00[1] = fLocal9 + fLocal14;
    (&pArg1[0])->af00[2] = fLocal11 - fLocal13;
    (&pArg1[0])->af00[3] = 0.0f;
    (&pArg1[1])->af00[0] = fLocal9 - fLocal14;
    (&pArg1[1])->af00[1] = fLocal7;
    (&pArg1[1])->af00[2] = fLocal10 + fLocal12;
    (&pArg1[1])->af00[3] = 0.0f;
    (&pArg1[2])->af00[0] = fLocal11 + fLocal13;
    (&pArg1[2])->af00[1] = fLocal10 - fLocal12;
    (&pArg1[2])->af00[2] = fLocal8;
    (&pArg1[2])->af00[3] = 0.0f;
    (&pArg1[3])->af00[0] = 0.0f;
    (&pArg1[3])->af00[1] = 0.0f;
    (&pArg1[3])->af00[2] = 0.0f;
    (&pArg1[3])->af00[3] = 1.0f;
}
