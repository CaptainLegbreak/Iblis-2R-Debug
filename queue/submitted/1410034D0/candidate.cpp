// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141015000;
struct Object_141015000_1;
struct Object_14101C4C0;
struct Object_14101C4C0_1;
struct Object_14101C4C0_2;
struct Object_1410034D0;
struct Object_1410034D0_1;
struct Object_1410034D0_2;
struct Object_1410034D0_3;
struct Object_1410034D0_4;
struct Object_1410034D0_5;
struct Object_1410034D0
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_1410034D0_1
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
    unsigned char nA0;                  // 0xA0
    unsigned char _unk0xA1;
    unsigned short _unk0xA2;
    int _unk0xA4;
    void* _unk0xA8[1];
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
    int nB8;                            // 0xB8
    int nBC;                            // 0xBC
    float fC0;                          // 0xC0
    float fC4;                          // 0xC4
    float fC8;                          // 0xC8
    float fCC;                          // 0xCC
};
struct Object_1410034D0_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_1410034D0_3
{
    char _unk0x00[0x20];
    unsigned int n20;                   // 0x20
    unsigned int n24;                   // 0x24
    char _unk0x28[0x8];
    void* p30;                          // 0x30
};
struct Object_1410034D0_4
{
    long long _unk0x00[2];
};
struct Object_1410034D0_5
{
    long long _unk0x00[12];
};

extern char g_000000014A96B7E0[];   // 0x000000014A96B7E0
float sub_0000000140411050(float);   // 0x0000000140411050
void* sub_0000000141015000(Object_141015000_1*, Object_141015000*);   // 0x0000000141015000
void* sub_000000014101C4C0(Object_14101C4C0_2*, void*, void*, void*, void*, Object_14101C4C0_1*, Object_14101C4C0*, void*, float, unsigned char, unsigned char);   // 0x000000014101C4C0
void* sub_0000000141430B20(void*, void*, unsigned char);   // 0x0000000141430B20
void* sub_0000000141430F30(void*, unsigned short);   // 0x0000000141430F30
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

// 0x00000001410034D0
unsigned char sub_00000001410034D0(Object_1410034D0* glyphContext, float fArg2, float fArg3, Object_1410034D0_2* color)
{
#line 3891 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp"
    D2_ASSERT_TEXT(glyphContext, "glyphContext != nullptr");
#line 3892 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp"
    D2_ASSERT_TEXT(color, "color != nullptr");
#line 3893 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp"
    D2_ASSERT_TEXT(glyphContext->n02, "glyphContext->spriteId != INVALID_HARDWARE_ADDRESS");
#line 3894 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp"
    D2_ASSERT_TEXT(glyphContext->n00 < 6, "glyphContext->cacheIndex < GlyphCache_Count");
    unsigned char nLocal1 = 0;
    Object_1410034D0_1 tLocal2;
    tLocal2.p28 = (void*)((long long*)g_000000014A96B7E0)[(unsigned int)glyphContext->n00];
    Object_1410034D0_3* pLocal3 = (Object_1410034D0_3*)sub_0000000141430F30(tLocal2.p28, glyphContext->n02);
    if (pLocal3)
    {
        tLocal2.f08 = 0.0f;
        tLocal2.f0C = 0.0f;
        tLocal2.f00 = 1.0f;
        tLocal2.f04 = 1.0f;
        tLocal2.p30 = sub_0000000141430B20(pLocal3, (void*)(*(long long*)((char*)&tLocal2 + 8)), 0);
        *(long long*)((char*)&tLocal2 + 8) = (long long)tLocal2.p30;
        tLocal2.p38 = sub_0000000141430B20(pLocal3, (void*)(*(long long*)((char*)&tLocal2 + 0)), 0);
        *(long long*)((char*)&tLocal2 + 0) = (long long)tLocal2.p38;
        tLocal2.f10 = color->f0C;
        tLocal2.p68 = pLocal3->p30;
        tLocal2.nB0 = 0;
        tLocal2.nB4 = 0;
        tLocal2.nB8 = 0;
        tLocal2.nBC = 0;
        tLocal2.fC0 = color->f00;
        tLocal2.fC4 = color->f04;
        tLocal2.fC8 = color->f08;
        tLocal2.fCC = 1.0f;
        tLocal2.f14 = sub_0000000140411050(fArg2 + (float)pLocal3->n20);
        tLocal2.f18 = sub_0000000140411050(fArg3 + (float)pLocal3->n24);
        tLocal2.p40 = (void*)(*(long long*)((char*)&tLocal2 + 20));
        tLocal2.p48 = tLocal2.p40;
        tLocal2.p50 = tLocal2.p48;
        tLocal2.p70 = tLocal2.p50;
        tLocal2.f1C = sub_0000000140411050(fArg2);
        tLocal2.f20 = sub_0000000140411050(fArg3);
        tLocal2.p58 = (void*)(*(long long*)((char*)&tLocal2 + 28));
        tLocal2.p60 = tLocal2.p58;
        tLocal2.p78 = tLocal2.p60;
        *(Object_1410034D0_4*)(&tLocal2.n90) = *(Object_1410034D0_4*)(&tLocal2.nB0);
        *(Object_1410034D0_4*)(&tLocal2.nA0) = *(Object_1410034D0_4*)(&tLocal2.fC0);
        Object_1410034D0_5 tLocal4;
        sub_000000014101C4C0((Object_14101C4C0_2*)(&tLocal4), tLocal2.p78, tLocal2.p70, (void*)(*(long long*)((char*)&tLocal2 + 8)), (void*)(*(long long*)((char*)&tLocal2 + 0)), (Object_14101C4C0_1*)(&tLocal2.nA0), (Object_14101C4C0*)(&tLocal2.n90), tLocal2.p68, tLocal2.f10, 0, 1);
        tLocal2.p80 = sub_0000000142B78350();
        sub_0000000141015000((Object_141015000_1*)tLocal2.p80, (Object_141015000*)(&tLocal4));
        nLocal1 = 1;
    }
    return (unsigned char)nLocal1;
}
