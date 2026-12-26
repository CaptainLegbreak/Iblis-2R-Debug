// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct AnimationAsset;
struct Object_142EB8760;
struct Object_142EB8760_1;
struct Object_142EB8760_2;
struct Object_142EB8760_3;
struct Object_142EB8760_4;
struct Object_142EB8760_5;
struct Object_142EB8760_6;
struct Object_142EB8760_7;
struct Object_142EB8760_8;
struct Object_142EB8760_9;
struct Object_142EB8760
{
    void* p00;                          // 0x00
    Object_142EB8760_1* p08;            // 0x08
    Object_142EB8760_2* p10;            // 0x10
    Object_142EB8760_4* p18;            // 0x18
    Object_142EB8760_5* p20;            // 0x20
    void* p28;                          // 0x28
    Object_142EB8760_9* p30;            // 0x30
};
struct Object_142EB8760_1
{
    char _unk0x00[0x34];
    unsigned char n34;                  // 0x34
    char _unk0x35[0x193];
    unsigned char n1C8;                 // 0x1C8
};
struct Object_142EB8760_2
{
    float f00;                          // 0x00
};
struct Object_142EB8760_3
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_142EB8760_4
{
    void* p00;                          // 0x00
};
struct Object_142EB8760_5
{
    int n00;                            // 0x00
};
struct Object_142EB8760_6
{
    void* _unk0x00[128];
};
struct Object_142EB8760_7
{
    long long _unk0x00[128];
};
struct Object_142EB8760_8
{
    void* _unk0x00[8];
};
struct Object_142EB8760_9
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000141384520(void*);   // 0x0000000141384520
void* sub_0000000141384750(void*);   // 0x0000000141384750
void* sub_0000000142EB9140(void*);   // 0x0000000142EB9140
void* sub_0000000142EB9160(void*);   // 0x0000000142EB9160
void* GetAnimation(AnimationAsset*, void*);   // 0x0000000142FFABC0
extern "C" void* memcpy(void*, const void*, unsigned long long);
void sub_00000001441E9C00(void*);   // 0x00000001441E9C00
int sub_00000001441EC720(void*);   // 0x00000001441EC720
void* sub_00000001441EE8A0(void*);   // 0x00000001441EE8A0
void sub_00000001441EF7D0(void*, int, void*, int, void*, void*, void*);   // 0x00000001441EF7D0
void* sub_00000001441F3090(float, void*, void*);   // 0x00000001441F3090
void sub_00000001441F6090(void*, void*, int, int, void*, float, void*);   // 0x00000001441F6090
void sub_00000001441F7970(void*, float);   // 0x00000001441F7970
int sub_00000001441FB1A0(void*, int, void*, void*);   // 0x00000001441FB1A0

// 0x0000000142EB8760
void sub_0000000142EB8760(Object_142EB8760* pArg1)
{
    void* grannyModelInstance = sub_0000000142EB9160(sub_0000000141384520(pArg1->p00));
#line 527 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_controller.cpp"
    D2_ASSERT_TEXT(grannyModelInstance, "grannyModelInstance");
    Object_142EB8760_3* grannySkeleton = (Object_142EB8760_3*)sub_00000001441EE8A0(grannyModelInstance);
#line 529 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_controller.cpp"
    D2_ASSERT_TEXT(grannySkeleton, "grannySkeleton");
    void* pLocal3 = sub_0000000141384750(&pArg1->p08->n1C8);
    void* pLocal4 = &pArg1->p08->n34;
    void* pLocal5 = GetAnimation((AnimationAsset*)pLocal3, pLocal4);
    void* grannyAnimation = sub_0000000142EB9140(pLocal5);
#line 533 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_controller.cpp"
    D2_ASSERT_TEXT(grannyAnimation, "grannyAnimation");
    void* control = sub_00000001441F3090(0.0f, grannyAnimation, grannyModelInstance);
#line 536 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_controller.cpp"
    D2_ASSERT_TEXT(control, "control");
    sub_00000001441F7970(control, pArg1->p10->f00);
#line 539 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_controller.cpp"
    D2_ASSERT_TEXT(grannySkeleton->n08 <= sub_00000001441EC720(pArg1->p18->p00), "grannySkeleton->BoneCount <= GrannyGetLocalPoseBoneCount(localPose)");
    Object_142EB8760_6 tLocal9;
    Object_142EB8760_7 tLocal10;
    int nLocal8 = sub_00000001441FB1A0(grannySkeleton, pArg1->p20->n00, &tLocal9, &tLocal10);
    sub_00000001441F6090(grannyModelInstance, control, 0, nLocal8, pArg1->p18->p00, 0.0f, &tLocal9);
    Object_142EB8760_8 tLocal11;
    sub_00000001441EF7D0(grannySkeleton, pArg1->p20->n00, pArg1->p18->p00, 0, &tLocal11, &tLocal9, &tLocal10);
    memcpy(pArg1->p28, &tLocal11, 64);
    pArg1->p30->n00 = 1;
    sub_00000001441E9C00(control);
}
