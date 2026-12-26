// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct AnimationAsset;
struct Object_143004110;
struct Object_143004110_1;
struct Object_143004110_2;
struct Object_143004110_3;
struct Object_143004110_4;
struct Object_143004110_5;
struct Object_143004110_6;
struct Object_143004110
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    Object_143004110_1* p10;            // 0x10
    void* p18;                          // 0x18
    Object_143004110_5* p20;            // 0x20
};
struct Object_143004110_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    Object_143004110_6* p10;            // 0x10
};
struct Object_143004110_2
{
    char _unk0x00[0x8];
    float f08;                          // 0x08
};
struct Object_143004110_3
{
    float f00;                          // 0x00
};
struct Object_143004110_4
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143004110_5
{
    Object_143004110_4* p00;            // 0x00
};
struct Object_143004110_6
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};

void* sub_00000001404ED230(float*, float*, float*);   // 0x00000001404ED230
void* sub_0000000141384750(void*);   // 0x0000000141384750
void* sub_0000000142EB9140(void*);   // 0x0000000142EB9140
void* GetAnimation(AnimationAsset*, void*);   // 0x0000000142FFABC0
void sub_00000001441E9C00(void*);   // 0x00000001441E9C00
void* sub_00000001441F3090(float, void*, void*);   // 0x00000001441F3090
void sub_00000001441F5EC0(void*, void*, int, int, void*);   // 0x00000001441F5EC0
void sub_00000001441F7970(void*, float);   // 0x00000001441F7970

// 0x0000000143004110
void sub_0000000143004110(Object_143004110* pArg1)
{
    void* pLocal1 = sub_0000000141384750(pArg1->p00);
    void* pLocal2 = pArg1->p08;
    void* pLocal3 = GetAnimation((AnimationAsset*)pLocal1, pLocal2);
    Object_143004110_2* baseGrannyAnim = (Object_143004110_2*)sub_0000000142EB9140(pLocal3);
#line 450 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\skeleton_instance.cpp"
    D2_ASSERT_TEXT(baseGrannyAnim, "baseGrannyAnim");
#line 451 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\skeleton_instance.cpp"
    D2_ASSERT_TEXT(pArg1->p10->p08, "m_grannyModelInstance");
    void* control = sub_00000001441F3090(0.0f, baseGrannyAnim, pArg1->p10->p08);
#line 454 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\skeleton_instance.cpp"
    D2_ASSERT_TEXT(control, "control");
    float fLocal6 = 1.0f;
    float fLocal7 = 0.0f;
    float fLocal8 = baseGrannyAnim->f08 * ((Object_143004110_3*)sub_00000001404ED230((float*)pArg1->p18, &fLocal7, &fLocal6))->f00;
    sub_00000001441F7970(control, fLocal8);
#line 458 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\skeleton_instance.cpp"
    D2_ASSERT_TEXT(pArg1->p10->p10, "m_grannySkeleton");
#line 459 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\skeleton_instance.cpp"
    D2_ASSERT_TEXT(pArg1->p20->p00->p08, "layerData->basePose");
    sub_00000001441F5EC0(pArg1->p10->p08, control, 0, pArg1->p10->p10->n08, pArg1->p20->p00->p08);
    sub_00000001441E9C00(control);
}
