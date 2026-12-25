// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14046D230_2;
struct Object_141119810;
struct Object_141119810_1;
struct Object_142F78CC0;
struct Object_142F78CC0_1;
struct Object_142F78CC0_2;
struct Object_142F78CC0_3;
struct Object_142F78CC0_4;
struct Object_142F78CC0_5;
struct Object_142F78CC0_4;
struct Object_142F78CC0_7;
struct Object_142F78CC0_8;
struct Object_142F78CC0_7;
struct Object_142F78CC0
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
};
struct Object_142F78CC0_1
{
    int _unk0x00[3];
};
struct Object_142F78CC0_2
{
    void* _unk0x00[2];
};
struct Object_142F78CC0_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
    float f10;                          // 0x10
    char _unk0x14[0x4];
    float f18;                          // 0x18
    char _unk0x1C[0x4];
};
struct Object_142F78CC0_4
{
    long long _unk0x00[2];
};
struct Object_142F78CC0_5
{
    void* _unk0x00[2];
};
struct Object_142F78CC0_7
{
    long long _unk0x00[8];
};
struct Object_142F78CC0_8
{
    void* _unk0x00[8];
};

void* sub_000000014046D230(Object_14046D230_2*, void*);   // 0x000000014046D230
void* sub_0000000141119810(Object_141119810_1*, Object_141119810*);   // 0x0000000141119810
void* sub_00000001413D5630(void*, void*);   // 0x00000001413D5630
extern "C" float atan2f(float, float);

// 0x0000000142F78CC0
void* sub_0000000142F78CC0(void* pArg1, Object_142F78CC0* pArg2, float fArg3)
{
    __m128 nLocal1 = pArg2->n20;
    Object_142F78CC0_2 tLocal2;
    Object_142F78CC0_3 tLocal3;
    *(Object_142F78CC0_1*)(&tLocal3.f10) = *(Object_142F78CC0_1*)sub_000000014046D230((Object_14046D230_2*)(&tLocal2), &nLocal1);
    tLocal3.f00 = fArg3;
    tLocal3.f04 = atan2f(tLocal3.f10, tLocal3.f18);
    tLocal3.f08 = 0.0f;
    Object_142F78CC0_5 tLocal4;
    Object_142F78CC0_4 tLocal5;
    tLocal5 = *(Object_142F78CC0_4*)sub_0000000141119810((Object_141119810_1*)(&tLocal4), (Object_141119810*)(&tLocal3));
    Object_142F78CC0_7 tLocal7;
    Object_142F78CC0_8 tLocal6;
    tLocal7 = *(Object_142F78CC0_7*)sub_00000001413D5630(&tLocal6, &tLocal5);
    *(Object_142F78CC0_7*)pArg1 = tLocal7;
    return pArg1;
}
