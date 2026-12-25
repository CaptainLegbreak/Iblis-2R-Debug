// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414A0800_1;
struct Object_1414A0800_3;
struct Object_1414A0800_4;
struct Object_141559530;
struct Object_141559530;
struct Object_141559530;
struct Object_141559530_3;
struct Object_141559530
{
    int _unk0x00[3];
};
struct Object_141559530_3
{
    float f00;                          // 0x00
};

__m128 sub_000000014046D2F0(void*);   // 0x000000014046D2F0
void* sub_000000014149D1E0();   // 0x000000014149D1E0
unsigned char sub_00000001414A0800(Object_1414A0800_1*, Object_1414A0800_4*, Object_1414A0800_3*, float, float);   // 0x00000001414A0800
void* sub_0000000141559930(void*, int);   // 0x0000000141559930
void* sub_0000000141559980(void*, int);   // 0x0000000141559980
int sub_0000000141559AD0(void*);   // 0x0000000141559AD0
int sub_0000000141559AF0(void*);   // 0x0000000141559AF0
void* sub_0000000141559B10(void*);   // 0x0000000141559B10
void* sub_0000000141559B20(void*);   // 0x0000000141559B20
void* sub_0000000141559DF0(int*);   // 0x0000000141559DF0
void* sub_0000000141559E10(void*);   // 0x0000000141559E10

// 0x0000000141559530
void sub_0000000141559530(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
#line 23 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\popcorn_sim_interfaces\\linear_physics_explosion_node.cpp"
    D2_ASSERT_TEXT(sub_0000000141559AF0(pArg2) == sub_0000000141559AF0(pArg1), "srcPosStream.Count() == dstStream.Count()");
#line 24 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\popcorn_sim_interfaces\\linear_physics_explosion_node.cpp"
    D2_ASSERT_TEXT(sub_0000000141559AF0(pArg3) == sub_0000000141559AF0(pArg1), "srcDirStream.Count() == dstStream.Count()");
#line 25 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\popcorn_sim_interfaces\\linear_physics_explosion_node.cpp"
    D2_ASSERT_TEXT(sub_0000000141559AD0(pArg4) == sub_0000000141559AF0(pArg1), "srcRadiusStream.Count() == dstStream.Count()");
#line 26 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\popcorn_sim_interfaces\\linear_physics_explosion_node.cpp"
    D2_ASSERT_TEXT(sub_0000000141559AD0(pArg5) == sub_0000000141559AF0(pArg1), "srcMagnitudeStream.Count() == dstStream.Count()");
    int nLocal1 = 0;
    for (; (unsigned int)nLocal1 < (unsigned int)sub_0000000141559AF0(pArg2); ++nLocal1)
    {
        Object_141559530 tLocal2;
        tLocal2 = *(Object_141559530*)sub_0000000141559B10(sub_0000000141559E10(sub_0000000141559980(pArg2, nLocal1)));
        Object_141559530 tLocal3;
        tLocal3 = *(Object_141559530*)sub_0000000141559B10(sub_0000000141559E10(sub_0000000141559980(pArg3, nLocal1)));
        float fLocal4 = ((Object_141559530_3*)sub_0000000141559DF0((int*)sub_0000000141559930(pArg4, nLocal1)))->f00;
        float fLocal5 = ((Object_141559530_3*)sub_0000000141559DF0((int*)sub_0000000141559930(pArg5, nLocal1)))->f00;
        void* pLocal6 = sub_000000014149D1E0();
        __m128 nLocal7 = sub_000000014046D2F0(&tLocal3);
        __m128 nLocal8 = nLocal7;
        __m128 nLocal9 = sub_000000014046D2F0(&tLocal2);
        __m128 nLocal10 = nLocal9;
        __m128 nLocal11 = nLocal8;
        __m128 nLocal12 = nLocal10;
        sub_00000001414A0800((Object_1414A0800_1*)pLocal6, (Object_1414A0800_4*)(&nLocal12), (Object_1414A0800_3*)(&nLocal11), fLocal4, fLocal5);
        *(Object_141559530*)sub_0000000141559980(pArg1, nLocal1) = *(Object_141559530*)sub_0000000141559B20(&tLocal2);
    }
}
