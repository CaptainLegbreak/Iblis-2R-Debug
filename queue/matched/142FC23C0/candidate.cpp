// iblis: std:c++17
#include "D2Assert.h"
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142FCB9F0;
struct Object_142FCC000;
struct Object_142FD2400_1;
struct sub_000000014033A950_Object;
struct Object_142FC23C0;
struct Object_142FC23C0_1;
struct Object_142FC23C0_2;
struct Object_142FC23C0_3;
struct Object_142FC23C0
{
    void* _unk0x00[2];
};
struct Object_142FC23C0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x157];
    unsigned char n160;                 // 0x160
};
struct Object_142FC23C0_2
{
    int n00;                            // 0x00
};
struct Object_142FC23C0_3
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};

void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000142FCB9F0(Object_142FCB9F0*);   // 0x0000000142FCB9F0
void* sub_0000000142FCC000(Object_142FCC000*, Object_142FCC000*, int);   // 0x0000000142FCC000
void* sub_0000000142FCCC00(void*, void*);   // 0x0000000142FCCC00
void* sub_0000000142FD1DB0(void*);   // 0x0000000142FD1DB0
void* sub_0000000142FD2400(Object_142FD2400_1*);   // 0x0000000142FD2400
void sub_0000000142FD5300(void*, void*);   // 0x0000000142FD5300

// 0x0000000142FC23C0
void sub_0000000142FC23C0(Object_142FC23C0_1* pArg1, int nArg2, void* pArg3)
{
    Object_142FC23C0 tLocal1;
    Lock_143E5C680(&tLocal1, &pArg1->n160);
    int nLocal3;
    int nLocal2C = ((Object_142FC23C0_2*)sub_0000000142FCCC00(&nLocal3, &nArg2))->n00;
    int nLocal2 = nLocal2C;
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\unit_animation_state_machine.cpp"
    D2_ASSERT_TEXT(sub_0000000142FCC000((Object_142FCC000*)sub_0000000142FD1DB0(&pArg1->n08), (Object_142FCC000*)sub_0000000142FD2400((Object_142FD2400_1*)(&pArg1->n08)), nLocal2) == sub_0000000142FD2400((Object_142FD2400_1*)(&pArg1->n08)), "blz::find_if(m_animations.begin(), m_animations.end(), [weaponClass](const AnimationVariantMapping& variantMapping) { return variantMapping.weaponClass == weaponClass; }) == m_animations.end()");
    Object_142FC23C0_3* pLocal4 = (Object_142FC23C0_3*)sub_0000000142FCB9F0((Object_142FCB9F0*)(&pArg1->n08));
    pLocal4->n00 = nArg2;
    void* pLocal5 = &pLocal4->n08;
    sub_0000000142FD5300(pLocal5, pArg3);
    sub_000000014033A950((sub_000000014033A950_Object*)(&tLocal1));
}
