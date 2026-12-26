// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418002F0;
struct Object_141806670;
struct Object_141822CE0_1;
struct Object_141822CE0_3;
struct Object_141823FF0;
struct Object_14180CEA0;
struct Object_14180CEA0_1;
struct Object_14180CEA0_2;
struct Object_14180CEA0_3;
struct Object_14180CEA0_4;
struct Object_14180CEA0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* _unk0x28[1];
};
struct Object_14180CEA0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
    int n30;                            // 0x30
    char _unk0x34[0xC];
    __m128 n40;                         // 0x40
    float f50;                          // 0x50
    float f54;                          // 0x54
    void* p58;                          // 0x58
    void* p60;                          // 0x60
    char _unk0x68[0x8];
    unsigned char n70;                  // 0x70
    unsigned char n71;                  // 0x71
};
struct Object_14180CEA0_2
{
    char _unk0x00[0x520];
    unsigned char n520;                 // 0x520
    char _unk0x521[0x2F7];
    int n818;                           // 0x818
};
struct Object_14180CEA0_3
{
    long long _unk0x00[16];
};
struct Object_14180CEA0_4
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    void* p30;                          // 0x30
    int n38;                            // 0x38
    char _unk0x3C[0x4];
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    unsigned short n70;                 // 0x70
    unsigned char n72;                  // 0x72
    char _unk0x73[0xD];
};

struct Object_14180D0F0
{
    void* sub_000000014180D0F0();   // 0x000000014180D0F0
    void* _unk0x00[1];
};
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
void* sub_00000001418002F0(Object_1418002F0*);   // 0x00000001418002F0
bool sub_0000000141806670(Object_141806670*);   // 0x0000000141806670
void sub_0000000141822CE0(Object_141822CE0_3*, void*, Object_141822CE0_1*, unsigned char);   // 0x0000000141822CE0
void* sub_0000000141823FF0(Object_141823FF0*);   // 0x0000000141823FF0

// 0x000000014180CEA0
void sub_000000014180CEA0(Object_14180CEA0_2* pArg1, void* pArg2, Object_14180CEA0_1* pArg3)
{
#line 3302 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(sub_0000000141806670((Object_141806670*)pArg3), "worldInput->IsValid()");
    Object_14180CEA0 tLocal1;
    sub_0000000141823FF0((Object_141823FF0*)(&tLocal1));
    tLocal1.p00 = pArg1;
    tLocal1.p08 = pArg3->p58;
    tLocal1.p10 = pArg2;
    tLocal1.p18 = pArg3->p60;
    if (pArg3->n71 && pArg1->n818 > 0)
    {
        tLocal1.p20 = ((Object_14180D0F0*)pArg1)->sub_000000014180D0F0();
        *(Object_14180CEA0_3*)tLocal1.p20 = *(Object_14180CEA0_3*)pArg3;
    }
    Object_14180CEA0_4 tLocal2;
    sub_00000001418002F0((Object_1418002F0*)(&tLocal2));
    tLocal2.n00 = pArg3->n00;
    tLocal2.n10 = pArg3->n10;
    __m128 nLocal3 = sub_0000000141123A60(pArg3->f20);
    tLocal2.n20 = nLocal3;
    tLocal2.p30 = pArg3->p28;
    tLocal2.n40 = pArg3->n40;
    tLocal2.n38 = pArg3->n30;
    __m128 nLocal4 = sub_0000000141123A60(pArg3->f50);
    tLocal2.n50 = nLocal4;
    __m128 nLocal5 = sub_0000000141123A60(pArg3->f54);
    tLocal2.n60 = nLocal5;
    tLocal2.n70 = *(unsigned short*)((char*)pArg3 + 88);
    tLocal2.n72 = pArg3->n70;
    void* pLocal6 = &pArg1->n520;
    sub_0000000141822CE0((Object_141822CE0_3*)pLocal6, &tLocal1, (Object_141822CE0_1*)(&tLocal2), *(unsigned char*)((char*)pArg3 + 94));
}
