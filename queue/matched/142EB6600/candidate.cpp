// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct AnimationAsset;
struct Object_141565E70;
struct Object_142EB6600;
struct Object_142EB6600_1;
struct Object_142EB6600_2;
struct Object_142EB6600_3;
struct Object_142EB6600_4;
struct Object_142EB6600_4
{
    char _unk0x00[0x84];
};
struct Object_142EB6600_2
{
    void* _unk0x00[11];
};
struct Object_142EB6600_1
{
    void* _unk0x00[12];
};
struct Object_142EB6600
{
    char _unk0x00[0x84];
};
struct Object_142EB6600_3
{
    char _unk0x00[0x34];
    Object_142EB6600 t34;                   // 0x34
    char _unk0xB8[0x84];
    Object_142EB6600_4 t13C;                // 0x13C
    char _unk0x1C0[0x8];
    unsigned char n1C8;                     // 0x1C8
    char _unk0x1C9[0x7];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1[0x10];
    unsigned char n1E1;                     // 0x1E1
    char _unk0x1E2[0x87];
    unsigned char n269;                     // 0x269
};

void* sub_0000000141384750(void*);   // 0x0000000141384750
void* sub_000000014144E3F0(void*, void**);   // 0x000000014144E3F0
bool sub_0000000141565E70(Object_141565E70*, unsigned char, int);   // 0x0000000141565E70
float sub_00000001419EA980();   // 0x00000001419EA980
bool sub_0000000142EB77A0(void*, void*);   // 0x0000000142EB77A0
void sub_0000000142EB78F0(void*);   // 0x0000000142EB78F0
void* sub_0000000142EB7D10(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000142EB7D10
void* sub_0000000142EB8190(void*, void*);   // 0x0000000142EB8190
void* sub_0000000142EB9140(void*);   // 0x0000000142EB9140
void* GetAnimation(AnimationAsset*, void*);   // 0x0000000142FFABC0

// 0x0000000142EB6600
bool sub_0000000142EB6600(Object_142EB6600_3* pArg1, void* pArg2, void* grannyModelInstance, void* pArg4, Object_142EB6600* pArg5, void* pArg6, Object_142EB6600_4* pArg7, void* pArg8, void* pArg9, void* pArg10, void* pArg11, void* pArg12)
{
#line 631 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_controller.cpp"
    D2_ASSERT(grannyModelInstance);
    float fLocal1 = sub_00000001419EA980();
#line 635 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_controller.cpp"
    D2_ASSERT_TEXT(sub_0000000142EB77A0(pArg4, nullptr), "asset != nullptr");
    AnimationAsset* pLocal2 = (AnimationAsset*)sub_0000000141384750(pArg4);
    void* pLocal3 = GetAnimation(pLocal2, pArg5);
    void* grannyAnimation = sub_0000000142EB9140(pLocal3);
#line 639 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_controller.cpp"
    D2_ASSERT(grannyAnimation);
    Object_142EB6600_1 tLocal4;
    Object_142EB6600_2 tLocal5;
    tLocal5 = *(Object_142EB6600_2*)sub_0000000142EB7D10(&tLocal4, &fLocal1, &grannyAnimation, &grannyModelInstance, &pArg11, pArg1, &pArg8, &pArg9, &pArg10, &pArg12, pArg2, pArg5);
    sub_0000000142EB78F0(&tLocal5);
    sub_000000014144E3F0(&pArg1->n1C8, (void**)pArg4);
    pArg1->t34 = *pArg5;
    sub_0000000142EB8190(&pArg1->n1D0, pArg6);
    pArg1->t13C = *pArg7;
    pArg1->n1E1 = 1;
    Object_141565E70* pLocal6 = (Object_141565E70*)(&pArg1->n269);
    return sub_0000000141565E70(pLocal6, 1, 5);
}
