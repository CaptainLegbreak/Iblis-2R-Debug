// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <xmmintrin.h>

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

struct Object_142B0D710;
struct Object_142B0D710_1;
struct Object_142B0D710_2;
struct Object_142B0D710_3;
struct Object_142B0D710_4;
struct Object_142B0D710_5;
struct Object_142B0D710_6;
struct Object_142B0D710_7;
struct Object_142B0D710_8;
struct Object_142B0D710_9;
struct Object_142B0D710_9
{
    void* _unk0x00[2];
};
struct Object_142B0D710_8
{
    char _unk0x00[0xC];
};
struct Object_142B0D710_7
{
    void* _unk0x00[2];
};
struct Object_142B0D710_6
{
    char _unk0x00[0xC];
};
struct Object_142B0D710_5
{
    void* _unk0x00[2];
};
struct Object_142B0D710_4
{
    char _unk0x00[0xC];
};
struct Object_142B0D710_3
{
    void* _unk0x00[2];
};
struct Object_142B0D710_2
{
    char _unk0x00[0xC];
};
struct Object_142B0D710_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_142B0D710
{
    void* _unk0x00[2];
};

void* sub_000000014046D230(void*, void*);   // 0x000000014046D230
void* sub_00000001413ADC00(void*, void*);   // 0x00000001413ADC00
bool sub_0000000142951490(void*, void*, float, float, float, void*, float);   // 0x0000000142951490
void* sub_000000014298EBD0();   // 0x000000014298EBD0
float sub_0000000142995E90(int, float);   // 0x0000000142995E90
void sub_0000000142996030(int);   // 0x0000000142996030
void sub_0000000142997410(void*);   // 0x0000000142997410
void sub_00000001429975D0();   // 0x00000001429975D0
void sub_00000001429A54E0(int, unsigned char);   // 0x00000001429A54E0
void sub_00000001429A5570();   // 0x00000001429A5570
void* sub_0000000142B15080(void*, void*);   // 0x0000000142B15080
void* sub_000000014402EBD0(void*, void*);   // 0x000000014402EBD0

// 0x0000000142B0D710
void sub_0000000142B0D710(void* pArg1, Object_142B0D710_1* pArg2)
{
    sub_0000000142997410(pArg1);
    sub_00000001429A54E0(4, 1);
    sub_0000000142995E90(0, *(float*)sub_000000014298EBD0() * 0.5f);
    Object_142B0D710 tLocal1;
    *(Vector4*)(&tLocal1) = *(Vector4*)(&pArg2->n30);
    Object_142B0D710_2 tLocal2;
    Object_142B0D710_3 tLocal3;
    tLocal2 = *(Object_142B0D710_2*)sub_000000014046D230(&tLocal3, &tLocal1);
    Object_142B0D710_4 tLocal4;
    Object_142B0D710_5 tLocal5;
    tLocal4 = *(Object_142B0D710_4*)sub_000000014402EBD0(&tLocal5, pArg2);
    Object_142B0D710_6 tLocal6;
    Object_142B0D710_7 tLocal7;
    tLocal6 = *(Object_142B0D710_6*)sub_0000000142B15080(&tLocal7, &tLocal4);
    Object_142B0D710_8 tLocal8;
    Object_142B0D710_9 tLocal9;
    tLocal8 = *(Object_142B0D710_8*)sub_00000001413ADC00(&tLocal9, pArg2);
    sub_0000000142951490((void*)"Position", &tLocal2, 1.0f, 0.0f, 0.0f, (void*)"%.3f", 1.0f);
    sub_0000000142951490((void*)"Rotation", &tLocal6, 1.0f, 0.0f, 0.0f, (void*)"%.3f", 1.0f);
    sub_0000000142951490((void*)"Scale", &tLocal8, 1.0f, 0.0f, 0.0f, (void*)"%.3f", 1.0f);
    sub_00000001429A5570();
    sub_0000000142996030(1);
    sub_00000001429975D0();
}
