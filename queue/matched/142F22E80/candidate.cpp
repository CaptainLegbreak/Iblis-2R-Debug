// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14040E7A0_1;
struct Object_142F22E80;
struct Object_142F22E80_1;
struct Object_142F22E80
{
    Object_142F22E80() = default; Object_142F22E80(int);
    double f00;                         // 0x00
    float f08;                          // 0x08
    int _unk0x0C;
    double f10;                         // 0x10
};
struct Object_142F22E80_1
{
    float f00;                          // 0x00
};

void* sub_000000014040E7A0(Object_14040E7A0_1*, float);   // 0x000000014040E7A0
void* sub_0000000140547790(float*, float*);   // 0x0000000140547790
float sub_0000000141565ED0(float);   // 0x0000000141565ED0
float sub_0000000142F55F00(float);   // 0x0000000142F55F00

// 0x0000000142F22E80
float sub_0000000142F22E80(float fArg1, void* pArg2, void* pArg3, float fArg4)
{
    Object_142F22E80 tLocal2;
    *(void**)&tLocal2.f10 = sub_000000014040E7A0((Object_14040E7A0_1*)(&pArg2), fArg4);
    *(void**)&tLocal2.f00 = sub_000000014040E7A0((Object_14040E7A0_1*)(&pArg3), fArg4);
    tLocal2.f08 = (*(float*)&*(int*)((char*)&tLocal2 + 4) - *(float*)&*(int*)((char*)&tLocal2 + 20)) / (*(float*)&*(int*)((char*)&tLocal2 + 0) - *(float*)&*(int*)((char*)&tLocal2 + 16));
    float fLocal3 = *(float*)&*(int*)((char*)&tLocal2 + 20) > 0.0f ? tLocal2.f08 * *(float*)&*(int*)((char*)&tLocal2 + 16) / *(float*)&*(int*)((char*)&tLocal2 + 20) : 0.0f;
    float fLocal4 = *(float*)&*(int*)((char*)&tLocal2 + 16) > 0.0f ? sub_0000000141565ED0(*(float*)&*(int*)((char*)&tLocal2 + 20)) - fLocal3 * sub_0000000141565ED0(*(float*)&*(int*)((char*)&tLocal2 + 16)) : 1.0f;
    float fLocal5 = fArg1 > 0.0f ? sub_0000000142F55F00(fLocal4 + fLocal3 * sub_0000000141565ED0(fArg1)) : 0.0f;
    float fLocal6 = *(float*)&*(int*)((char*)&tLocal2 + 20) - tLocal2.f08 * *(float*)&*(int*)((char*)&tLocal2 + 16);
    float fLocal7 = tLocal2.f08 * fArg1 + fLocal6;
    float fLocal8 = fArg4 > *(float*)&*(int*)((char*)&tLocal2 + 4) ? tLocal2.f08 * (fArg4 - *(float*)&*(int*)((char*)&tLocal2 + 0)) / (fArg4 - *(float*)&*(int*)((char*)&tLocal2 + 4)) : tLocal2.f08 * (fArg4 - *(float*)&*(int*)((char*)&tLocal2 + 0));
    float fLocal9 = fArg4 > *(float*)&*(int*)((char*)&tLocal2 + 4) ? sub_0000000141565ED0(fArg4 - *(float*)&*(int*)((char*)&tLocal2 + 4)) - fLocal8 * sub_0000000141565ED0(fArg4 - *(float*)&*(int*)((char*)&tLocal2 + 0)) : -fLocal8 * sub_0000000141565ED0(fArg4 - *(float*)&*(int*)((char*)&tLocal2 + 0));
    float fLocal12;
    if (fArg4 > *(float*)&*(int*)((char*)&tLocal2 + 4) && fArg4 > *(float*)&*(int*)((char*)&tLocal2 + 0))
    {
        float fLocal10 = 0.0f;
        float fLocal11 = -fArg1 + fArg4;
        fLocal12 = -sub_0000000142F55F00(fLocal9 + fLocal8 * sub_0000000141565ED0(((Object_142F22E80_1*)sub_0000000140547790(&fLocal11, &fLocal10))->f00)) + fArg4;
    }
    else
    {
        fLocal12 = *(float*)&*(int*)((char*)&tLocal2 + 4);
    }
    float fLocal13 = fLocal12;
    float fLocal1 = fLocal5;
    if (fArg1 > *(float*)&*(int*)((char*)&tLocal2 + 16))
    {
        fLocal1 = fLocal7;
    }
    if (fArg1 > *(float*)&*(int*)((char*)&tLocal2 + 0))
    {
        fLocal1 = fLocal13;
    }
    return fLocal1;
}
