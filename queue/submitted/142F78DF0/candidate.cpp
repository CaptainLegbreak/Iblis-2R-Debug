// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_142F78DF0;
struct Object_142F78DF0_1;
struct Object_142F78DF0_2;
struct Object_142F78DF0_3;
struct Object_142F78DF0_3
{
    void* _unk0x00[2];
};
struct Object_142F78DF0_2
{
    char _unk0x00[0x4];
    float f04;                              // 0x04
    char _unk0x08[0x4];
};
struct Object_142F78DF0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_142F78DF0
{
    void* _unk0x00[2];
};

void* sub_000000014046D230(void*, void*);   // 0x000000014046D230
float sub_0000000140498710(float);   // 0x0000000140498710
float sub_0000000142F52A20(float, float);   // 0x0000000142F52A20
float sub_0000000142FA0750(float);   // 0x0000000142FA0750

// 0x0000000142F78DF0
void sub_0000000142F78DF0(Object_142F78DF0_1* pArg1)
{
    Object_142F78DF0 tLocal1;
    *(Vector4*)(&tLocal1) = *(Vector4*)(&pArg1->n20);
    Object_142F78DF0_2 tLocal2;
    Object_142F78DF0_3 tLocal3;
    tLocal2 = *(Object_142F78DF0_2*)sub_000000014046D230(&tLocal3, &tLocal1);
    if (sub_0000000140498710(tLocal2.f04) >= 1.0f)
    {
        sub_0000000142F52A20(1.5707964f, tLocal2.f04);
        return;
    }
    else
        sub_0000000142FA0750(-tLocal2.f04);
}
