// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141003920;
struct Object_141003920_1;
struct Object_141003920_2;
struct Object_141003920_3;
struct Object_141003920_4;
struct Object_141003920_5;
struct Object_141003920
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_141003920_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    float f20;                          // 0x20
    int _unk0x24;
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    void* p78;                          // 0x78
    void* p80;                          // 0x80
    void* _unk0x88[1];
    unsigned char n90;                  // 0x90
    unsigned char _unk0x91;
    unsigned short _unk0x92;
    int _unk0x94;
    void* _unk0x98[1];
    float fA0;                          // 0xA0
    float fA4;                          // 0xA4
    float fA8;                          // 0xA8
    float fAC;                          // 0xAC
};
struct Object_141003920_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_141003920_3
{
    char _unk0x00[0x20];
    unsigned int n20;                   // 0x20
    unsigned int n24;                   // 0x24
    char _unk0x28[0x8];
    void* p30;                          // 0x30
};
struct Object_141003920_4
{
    long long _unk0x00[2];
};
struct Object_141003920_5
{
    long long _unk0x00[12];
};

extern char g_000000014A96B7E0[];   // 0x000000014A96B7E0
float sub_0000000140411050(float);   // 0x0000000140411050
void sub_0000000141015100(void*, void*);   // 0x0000000141015100
void* sub_000000014101C6E0(void*, void*, void*, void*, void*, void*, void*, float);   // 0x000000014101C6E0
void* sub_0000000141430B20(void*, void*, unsigned char);   // 0x0000000141430B20
void* sub_0000000141430F30(void*, unsigned short);   // 0x0000000141430F30
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

// 0x0000000141003920
bool sub_0000000141003920(Object_141003920* pArg1, float fArg2, float fArg3, Object_141003920_2* pArg4)
{
#line 3932 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp"
    D2_ASSERT_TEXT(pArg1->n02, "glyphContext.spriteId != INVALID_HARDWARE_ADDRESS");
#line 3933 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp"
    D2_ASSERT_TEXT(pArg1->n00 < 6, "glyphContext.cacheIndex < GlyphCache_Count");
    Object_141003920_1 tLocal1;
    tLocal1.p28 = (void*)((long long*)g_000000014A96B7E0)[(unsigned int)pArg1->n00];
    Object_141003920_3* pLocal2 = (Object_141003920_3*)sub_0000000141430F30(tLocal1.p28, pArg1->n02);
    if (!pLocal2)
    {
        return false;
    }
    tLocal1.f08 = 0.0f;
    tLocal1.f0C = 0.0f;
    tLocal1.f00 = 1.0f;
    tLocal1.f04 = 1.0f;
    tLocal1.p30 = sub_0000000141430B20(pLocal2, (void*)(*(long long*)((char*)&tLocal1 + 8)), 0);
    *(long long*)((char*)&tLocal1 + 8) = (long long)tLocal1.p30;
    tLocal1.p38 = sub_0000000141430B20(pLocal2, (void*)(*(long long*)((char*)&tLocal1 + 0)), 0);
    *(long long*)((char*)&tLocal1 + 0) = (long long)tLocal1.p38;
    tLocal1.f10 = pArg4->f0C;
    tLocal1.p68 = pLocal2->p30;
    tLocal1.fA0 = pArg4->f00;
    tLocal1.fA4 = pArg4->f04;
    tLocal1.fA8 = pArg4->f08;
    tLocal1.fAC = 1.0f;
    tLocal1.f14 = sub_0000000140411050(fArg2 + (float)pLocal2->n20);
    tLocal1.f18 = sub_0000000140411050(fArg3 + (float)pLocal2->n24);
    tLocal1.p40 = (void*)(*(long long*)((char*)&tLocal1 + 20));
    tLocal1.p48 = tLocal1.p40;
    tLocal1.p50 = tLocal1.p48;
    tLocal1.p70 = tLocal1.p50;
    tLocal1.f1C = sub_0000000140411050(fArg2);
    tLocal1.f20 = sub_0000000140411050(fArg3);
    tLocal1.p58 = (void*)(*(long long*)((char*)&tLocal1 + 28));
    tLocal1.p60 = tLocal1.p58;
    tLocal1.p78 = tLocal1.p60;
    *(Object_141003920_4*)(&tLocal1.n90) = *(Object_141003920_4*)(&tLocal1.fA0);
    Object_141003920_5 tLocal3;
    sub_000000014101C6E0(&tLocal3, tLocal1.p78, tLocal1.p70, (void*)(*(long long*)((char*)&tLocal1 + 8)), (void*)(*(long long*)((char*)&tLocal1 + 0)), &tLocal1.n90, tLocal1.p68, tLocal1.f10);
    tLocal1.p80 = sub_0000000142B78350();
    sub_0000000141015100(tLocal1.p80, &tLocal3);
    return true;
}
