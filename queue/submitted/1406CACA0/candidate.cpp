// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct D2Record141374A40Strc;
struct Object_1406CACA0;
struct Object_1406CACA0_1;
struct Object_1406CACA0_2;
struct Object_1406CACA0_3;
struct Object_1406CACA0_4;
struct Object_1406CACA0_5;
struct Object_1406CACA0_6;
struct Object_142D09F60_Arg1;
struct Object_142D09F60_Arg1
{
    char _unk0x00[0xC];
};
struct Object_1406CACA0_6
{
    char _unk0x00[0x14];
    float f14;                              // 0x14
};
struct Object_1406CACA0_5
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
};
struct Object_1406CACA0_4
{
    char _unk0x00[0x10];
};
struct Object_1406CACA0_3
{
    void* _unk0x00[2];
};
struct Object_1406CACA0_2
{
    char _unk0x00[0xC];
};
struct Object_1406CACA0_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1406CACA0
{
    void* _unk0x00[2];
};

void* sub_000000014046D230(void*, void*);   // 0x000000014046D230
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void* sub_00000001406E8600();   // 0x00000001406E8600
void sub_0000000142D09F60(Object_142D09F60_Arg1, void*, void*);   // 0x0000000142D09F60

// 0x00000001406CACA0
int sub_00000001406CACA0(D2Record141374A40Strc* pArg1)
{
    Object_1406CACA0 tLocal1;
    *(Vector4*)(&tLocal1) = *(Vector4*)(&((Object_1406CACA0_1*)sub_00000001406E8540(pArg1))->n30);
    Object_1406CACA0_2 tLocal2;
    Object_1406CACA0_3 tLocal3;
    tLocal2 = *(Object_1406CACA0_2*)sub_000000014046D230(&tLocal3, &tLocal1);
    Object_1406CACA0_4 tLocal4;
    float fLocal5;
    sub_0000000142D09F60(*(Object_142D09F60_Arg1*)(&tLocal2), &tLocal4, &fLocal5);
    if (fLocal5 >= ((Object_1406CACA0_5*)sub_00000001406E8600())->f10)
        return 2;
    else if (fLocal5 >= ((Object_1406CACA0_6*)sub_00000001406E8600())->f14)
        return 1;
    return 0;
}
