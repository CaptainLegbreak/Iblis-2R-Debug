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
struct Object_141824290;
struct Object_14180CAB0;
struct Object_14180CAB0_1;
struct Object_14180CAB0_2;
struct Object_14180CAB0_3;
struct Object_14180CAB0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
};
struct Object_14180CAB0_1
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
    char _unk0x60[0x10];
    unsigned char n70;                  // 0x70
};
struct Object_14180CAB0_2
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
struct Object_14180CAB0_3
{
    char _unk0x00[0x520];
    unsigned char n520;                 // 0x520
};

__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
void* sub_00000001418002F0(Object_1418002F0*);   // 0x00000001418002F0
bool sub_0000000141806670(Object_141806670*);   // 0x0000000141806670
void sub_0000000141822F60(void*, void*, void*, unsigned char);   // 0x0000000141822F60
void* sub_0000000141824290(Object_141824290*);   // 0x0000000141824290

// 0x000000014180CAB0
bool sub_000000014180CAB0(Object_14180CAB0_3* pArg1, void* pArg2, Object_14180CAB0_1* pArg3)
{
#line 3251 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(sub_0000000141806670((Object_141806670*)pArg3), "input->IsValid()");
    Object_14180CAB0 tLocal1;
    sub_0000000141824290((Object_141824290*)(&tLocal1));
    tLocal1.p00 = pArg1;
    tLocal1.p08 = pArg3->p58;
    tLocal1.p10 = pArg2;
    Object_14180CAB0_2 tLocal2;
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
    sub_0000000141822F60(pLocal6, &tLocal1, &tLocal2, *(unsigned char*)((char*)pArg3 + 94));
    return *(bool*)&tLocal1.n18;
}
