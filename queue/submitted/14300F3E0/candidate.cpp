// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char aUnknown00[20];
    char n14;
};

// What a report shows of an object.
struct Reported_1
{
    char aUnknown00[32];
    char n20;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014052A420(D2AssertSite*, const char*, ...);   // 0x000000014052A420
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014052A420(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001405831B0(D2AssertSite*, const char*, ...);   // 0x00000001405831B0
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001405831B0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001405831B0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_142E86560;
struct Object_142F66B40;
struct Object_142F66C80;
struct Object_143036A00;
struct Object_14300F3E0;
struct Object_14300F3E0_1;
struct Object_14300F3E0_2;
struct Object_14300F3E0_3;
struct Object_14300F3E0_4;
struct Object_14300F3E0_5;
struct Object_14300F3E0_6;
struct Object_14300F3E0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_14300F3E0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    unsigned char n20;                  // 0x20
};
struct Object_14300F3E0_2
{
    void* p00;                          // 0x00
};
struct Object_14300F3E0_3
{
    void* p00;                          // 0x00
};
struct Object_14300F3E0_4
{
    void* _unk0x00[2];
};
struct Object_14300F3E0_5
{
    unsigned int n00;                   // 0x00
};
struct Object_14300F3E0_6
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
};

void* sub_000000014154A390(void*, void*);   // 0x000000014154A390
void* sub_0000000141554220(void*, int);   // 0x0000000141554220
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_0000000142B12F90(void*, int);   // 0x0000000142B12F90
void* sub_0000000142B13D50(void*, void*);   // 0x0000000142B13D50
void* sub_0000000142B13EC0(void*, void*);   // 0x0000000142B13EC0
void* sub_0000000142E7FD00(Object_142E86560*, void*);   // 0x0000000142E7FD00
void* sub_0000000142E86560(Object_142E86560*);   // 0x0000000142E86560
void* sub_0000000142F66B40(Object_142F66B40*);   // 0x0000000142F66B40
void* sub_0000000142F66C80(Object_142F66C80*, void*);   // 0x0000000142F66C80
unsigned char sub_000000014300F300(float*, float, float, float, unsigned char);   // 0x000000014300F300
bool sub_0000000143013760(D2AssertSite*, const char*, const void*);   // 0x0000000143013760
// iblis: differs the variables are handed on by their address
bool sub_0000000143013A20(D2AssertSite*, const char*, const void*);   // 0x0000000143013A20
// iblis: differs the variables are handed on by their address
void* sub_000000014301F730(void*);   // 0x000000014301F730
void* sub_0000000143036A00(Object_143036A00*, void*, void*);   // 0x0000000143036A00

struct Object_1414CBFB0;
struct Object_14301A910_1;
struct Object_14301A910_2;
struct Object_14301A910_1
{
    void* p00;                          // 0x00
};
struct Object_14301A910_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
void* sub_00000001414CBFB0(Object_1414CBFB0*);   // 0x00000001414CBFB0
bool sub_0000000143013E40(void*, void*, void*, void*, void*);   // 0x0000000143013E40
// iblis: differs what a check hands on is known by its address here

// 0x000000014300F3E0
bool sub_000000014300F3E0(Object_14300F3E0* pArg1, float fArg2)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    Object_14300F3E0_1* pLocal2 = (Object_14300F3E0_1*)(&pArg1->n18);
    void* pLocal3 = sub_0000000142B12F90(pLocal1, pLocal2->n00);
    if (!pLocal3)
    {
#line 964 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_event_handler.cpp"
        D2_ASSERT_TEXT_MESSAGE(false, "false", "Trying to animate a material property on an entity that doesn't have a StandardMaterialComponent!");
        return false;
    }
    void* pLocal4 = pLocal3;
    void* pLocal5 = sub_0000000142B13D50(pLocal4, pLocal2->p08);
    Object_14300F3E0_2* pLocal6 = (Object_14300F3E0_2*)sub_0000000141554220(pLocal1, pLocal2->n00);
    void* pLocal7 = pLocal6->p00;
    void* pLocal8 = sub_0000000142F66C80((Object_142F66C80*)pLocal7, pLocal2->p08);
    void* pLocal9 = sub_0000000142F66B40((Object_142F66B40*)pLocal6->p00);
    void* meshInstance = ((Object_14300F3E0_3*)sub_000000014154A390(pLocal9, pLocal2->p08))->p00;
#line 974 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_event_handler.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_00000001405831B0(meshInstance, "meshInstance", "Trying to animate a material property on a NULL mesh instance!");
    void* pLocal11 = sub_000000014301F730(meshInstance);
    Object_14300F3E0_4 tLocal12;
    sub_0000000143036A00((Object_143036A00*)pLocal11, &tLocal12, pLocal8);
    if ((void*)(unsigned long long)pLocal2->n10 >= sub_0000000142E86560((Object_142E86560*)(&tLocal12)))
    {
#line 983 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_event_handler.cpp"
        BC_ASSERT_SAY(false, (&c0 = *(Object_14301A910_2*)pLocal2, &c1 = *(Object_14301A910_1*)(&pLocal11), &c2 = *(char*)(&tLocal12)), "false", "\"Trying to animate a property on material group '%u', but mesh '%s' only has '%zu' groups!\"", void* pLocal1 = sub_0000000142E86560((Object_142E86560*)(&c2)); void* pLocal2 = sub_00000001414CBFB0((Object_1414CBFB0*)(&c1)->p00); return sub_0000000143013E40(&site, (void*)"Trying to animate a property on material group '%u', but mesh '%s' only has '%zu' groups!", &(&c0)->n10, &pLocal2, &pLocal1););
        return false;
    }
    unsigned int nLocal13 = 0;
    for (; (void*)(unsigned long long)nLocal13 < sub_0000000142E86560((Object_142E86560*)(&tLocal12)); ++nLocal13)
    {
        Object_14300F3E0_5* pLocal14 = (Object_14300F3E0_5*)sub_0000000142E7FD00((Object_142E86560*)(&tLocal12), (void*)(unsigned long long)nLocal13);
        void* pLocal15 = pLocal5;
        Object_14300F3E0_6* pLocal16 = (Object_14300F3E0_6*)sub_0000000142B13EC0(pLocal15, (void*)(unsigned long long)pLocal14->n00);
        void* pLocal17 = 0;
        switch (pLocal2->n14)
        {
        case 0:
        {
            pLocal17 = &pLocal16->n04;
            break;
        }
        case 1:
        {
            pLocal17 = &pLocal16->n08;
            break;
        }
        case 2:
        {
            pLocal17 = &pLocal16->n0C;
            break;
        }
        default:
#line 1006 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_event_handler.cpp"
            BC_ASSERT_HAND(false, (&c0 = *(const Reported*)pLocal2), "false", "\"Trying to animate unknown material property '%u' in AnimateMaterialProperty event!\"", sub_0000000143013A20, "Trying to animate unknown material property '%u' in AnimateMaterialProperty event!", &c0.n14);
        }
#line 1011 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_event_handler.cpp"
        BC_ASSERT_HAND((sub_000000014300F300((float*)pLocal17, pLocal2->f18, pLocal2->f1C, fArg2, pLocal2->n20) || false), (&c0 = *(const Reported_1*)pLocal2), "false", "\"Unknown Easing Function '%u' in AnimateMaterialProperty event!\"", sub_0000000143013760, "Unknown Easing Function '%u' in AnimateMaterialProperty event!", &c0.n20);
    }
    return true;
}
