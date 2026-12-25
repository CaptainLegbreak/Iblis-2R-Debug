// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439C5600_1;
struct Object_1439C5600_2;
struct Object_1439C5600_3;
struct Object_1439C9D30;
struct Object_1439C9D30_1;
struct Object_1439C9D30
{
    long long _unk0x00[2];
};
struct Object_1439C9D30_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xB];
    float f1C;                          // 0x1C
    unsigned char n20;                  // 0x20
    char _unk0x21[0xB];
    float f2C;                          // 0x2C
};

extern char g_000000014B0E7A3C[];   // 0x000000014B0E7A3C
extern float g_000000014B0E7C8C;   // 0x000000014B0E7C8C
float sub_0000000140421070(float);   // 0x0000000140421070
void* sub_00000001439C5600(Object_1439C5600_2*, Object_1439C5600_1*, Object_1439C5600_3*);   // 0x00000001439C5600
void sub_00000001439C5F70(void*, void*);   // 0x00000001439C5F70
float sub_00000001439D3D20(void*, float);   // 0x00000001439D3D20
extern "C" float sqrtf(float);

// 0x00000001439C9D30
float sub_00000001439C9D30(void* pArg1, void* pArg2)
{
    Object_1439C9D30_1 tLocal2;
    *(Object_1439C9D30*)(&tLocal2.n10) = *(Object_1439C9D30*)pArg1;
    sub_00000001439C5F70(&tLocal2.n10, g_000000014B0E7A3C);
    if (sub_0000000140421070(tLocal2.f1C) > 1.1920929e-07f)
    {
        sub_00000001439D3D20(&tLocal2.n10, 1.0f / tLocal2.f1C);
    }
    *(Object_1439C9D30*)(&tLocal2.n20) = *(Object_1439C9D30*)pArg2;
    sub_00000001439C5F70(&tLocal2.n20, g_000000014B0E7A3C);
    if (sub_0000000140421070(tLocal2.f2C) > 1.1920929e-07f)
    {
        sub_00000001439D3D20(&tLocal2.n20, 1.0f / tLocal2.f2C);
    }
    sub_00000001439C5600((Object_1439C5600_2*)(&tLocal2.n20), (Object_1439C5600_1*)(&tLocal2), (Object_1439C5600_3*)(&tLocal2.n10));
    tLocal2.f04 = tLocal2.f04 / g_000000014B0E7C8C;
    float fLocal1 = sqrtf(tLocal2.f00 * tLocal2.f00 + tLocal2.f04 * tLocal2.f04);
    return fLocal1;
}
