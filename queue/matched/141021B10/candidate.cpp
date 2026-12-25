// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D46C0;
struct Object_141008F10;
struct Object_141008F10_1;
struct Object_141021B10;
struct Object_141021B10;
struct Object_141021B10_2;
struct Object_141021B10_3;
struct Object_141021B10_4;
struct Object_141021B10_5;
struct Object_141021B10
{
    void* _unk0x00[2];
};
struct Object_141021B10_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_141021B10_3
{
    void* _unk0x00[2];
};
struct Object_141021B10_4
{
    double f00;                         // 0x00
};
struct Object_141021B10_5
{
    void* _unk0x00[2];
};

struct Static_1403D46C0
{
    Static_1403D46C0(float, float, float, float);   // 0x00000001403D46C0
    void* _unk0x00[1];
};
void* sub_00000001403D46C0(Object_1403D46C0*, float, float, float, float);   // 0x00000001403D46C0
void* sub_0000000141008F10(void*, Object_141008F10*, Object_141008F10_1*, float);   // 0x0000000141008F10
float sub_000000014100DE90(float, float, float);   // 0x000000014100DE90
float sub_000000014294E3C0(void*, void*, ...);   // 0x000000014294E3C0
void* sub_0000000142996F70(void*);   // 0x0000000142996F70
void sub_0000000142997060(void*);   // 0x0000000142997060

// 0x0000000141021B10
float sub_0000000141021B10(void* pArg1, void* pArg2, float fArg3, Object_141021B10_2* pArg4)
{
    static Static_1403D46C0 s_t14AA362C8(1.0f, 0.0f, 0.0f, 1.0f);
    static Static_1403D46C0 s_t14AA362E0(0.879999995f, 0.920000017f, 0.200000003f, 1.0f);
    static Static_1403D46C0 s_t14AA362F8(0.0f, 1.0f, 0.0f, 1.0f);
    Object_141021B10 tLocal1;
    tLocal1 = *(Object_141021B10*)(&s_t14AA362F8);
    float fLocal2 = fArg3;
    float fLocal3 = pArg4->f00;
    float fLocal4 = pArg4->f04;
    if (fLocal3 > fLocal4)
    {
        fArg3 *= -1.0f;
        fLocal4 *= -1.0f;
        fLocal3 *= -1.0f;
    }
    if (fArg3 > fLocal3)
    {
        float fLocal5 = fLocal4 - fLocal3;
        float fLocal6 = fArg3 - fLocal3;
        Object_141021B10_3 tLocal7;
        tLocal1 = *(Object_141021B10*)sub_0000000141008F10(&tLocal7, (Object_141008F10*)(&s_t14AA362E0), (Object_141008F10_1*)(&s_t14AA362C8), sub_000000014100DE90(fLocal6 / fLocal5, 0.0f, 1.0f));
    }
    void* pLocal8;
    sub_0000000142996F70(&pLocal8);
    Object_141021B10_4 tLocal9;
    *(void**)&tLocal9.f00 = pLocal8;
    *(float*)&*(int*)((char*)&tLocal9 + 0) = *(float*)&*(int*)((char*)&tLocal9 + 0) + 1.0f;
    *(float*)&*(int*)((char*)&tLocal9 + 4) = *(float*)&*(int*)((char*)&tLocal9 + 4) + 1.0f;
    sub_0000000142997060(&tLocal9);
    Object_141021B10_5 tLocal10;
    sub_000000014294E3C0(sub_00000001403D46C0((Object_1403D46C0*)(&tLocal10), 0.0f, 0.0f, 0.0f, 1.0f), pArg2, (double)fLocal2);
    sub_0000000142997060(&pLocal8);
    return sub_000000014294E3C0(&tLocal1, pArg2, (double)fLocal2);
}
