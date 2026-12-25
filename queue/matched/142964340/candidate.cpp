// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142964340;
struct Object_142964340_1;
struct Object_142964340_2;
struct Object_142964340_3;
struct Object_142964340
{
    Object_142964340() = default; Object_142964340(int);
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
};
struct Object_142964340_1
{
    long long _unk0x00[2];
};
struct Object_142964340_2
{
    char _unk0x00[0x44];
    float f44;                          // 0x44
    char _unk0x48[0x2C];
    unsigned char n74;                  // 0x74
    char _unk0x75[0x1B3];
    unsigned char n228;                 // 0x228
};
struct Object_142964340_3
{
    float f00;                          // 0x00
};

float sub_000000014295ECB0(float, float);   // 0x000000014295ECB0
void* sub_000000014298B290(void*, float, float, float, float);   // 0x000000014298B290
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014298B860(void*, void*);   // 0x000000014298B860
void* sub_000000014298CCF0(void*, void*);   // 0x000000014298CCF0
// iblis: differs the object is seen here through a placeholder type of this unit
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142964340
void* sub_0000000142964340(void* pArg1, Object_142964340_2* pArg2, int nArg3)
{
    Object_142964340 tLocal1;
    sub_000000014298CCF0(pArg2, &tLocal1);
    *(Object_142964340_1*)(&tLocal1.f10) = *(Object_142964340_1*)(&pArg2->n228);
    float fLocal2 = pArg2->f44;
    void* pLocal3 = &pArg2->n74;
    float fLocal4 = ((Object_142964340_3*)sub_000000014298B860(pLocal3, (void*)(long long)(nArg3 ^ 1)))->f00;
    fLocal4 > 0.0f || (_wassert(L"scrollbar_size > 0.0f", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 827), 0);
    if (!nArg3)
    {
        sub_000000014298B290(pArg1, tLocal1.f10, sub_000000014295ECB0(tLocal1.f04, tLocal1.f0C - fLocal2 - fLocal4), tLocal1.f18, tLocal1.f0C);
        return pArg1;
    }
    else
    {
        sub_000000014298B290(pArg1, sub_000000014295ECB0(tLocal1.f00, tLocal1.f08 - fLocal2 - fLocal4), tLocal1.f14, tLocal1.f08, tLocal1.f1C);
        return pArg1;
    }
}
