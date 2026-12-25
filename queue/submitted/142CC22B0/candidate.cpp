// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CC22B0;
struct Object_142CC22B0_1;
struct Object_142CC22B0_2;
struct Object_142CC22B0_3;
struct Object_142CC22B0_3
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_142CC22B0_2
{
    void* _unk0x00[2];
};
struct Object_142CC22B0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_142CC22B0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};

float bcAbs(float);   // 0x000000014041B140
void* sub_00000001406E6BF0(void*, void*, float);   // 0x00000001406E6BF0
float sub_0000000142CC8EA0(float);   // 0x0000000142CC8EA0

// 0x0000000142CC22B0
void* sub_0000000142CC22B0(Object_142CC22B0* pArg1)
{
    float fLocal1 = bcAbs(pArg1->f00);
    float fLocal2 = fLocal1 + bcAbs(pArg1->f04);
    Object_142CC22B0_1 tLocal3;
    Object_142CC22B0_2 tLocal4;
    tLocal3 = *(Object_142CC22B0_1*)sub_00000001406E6BF0(&tLocal4, pArg1, fLocal2 + bcAbs(pArg1->f08));
    float fLocal5;
    if (tLocal3.f08 >= 0.0f)
        fLocal5 = tLocal3.f00;
    else
    {
        float fLocal6 = 1.0f - bcAbs(tLocal3.f04);
        fLocal5 = fLocal6 * sub_0000000142CC8EA0(tLocal3.f00);
    }
    float fLocal7 = fLocal5;
    float fLocal8;
    if (tLocal3.f08 >= 0.0f)
        fLocal8 = tLocal3.f04;
    else
    {
        float fLocal9 = 1.0f - bcAbs(tLocal3.f00);
        fLocal8 = fLocal9 * sub_0000000142CC8EA0(tLocal3.f04);
    }
    float fLocal10 = fLocal8;
    Object_142CC22B0_3 tLocal11;
    tLocal11.f00 = fLocal7;
    tLocal11.f04 = fLocal10;
    return (void*)*(long long*)&tLocal11;
}
