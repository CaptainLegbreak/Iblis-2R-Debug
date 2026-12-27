// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414E4AA0;
struct Object_1414E4AA0_5;
struct Object_1414E4AA0_8;
struct Object_1414E6A20;
struct Object_1414E75F0;
struct Object_1414E75F0_1;
struct Object_1418781C0;
struct Object_1418781C0_3;
struct Object_1414E41A0;
struct Object_1414E41A0_1;
struct Object_1414E41A0_2;
struct Object_1414E41A0_3;
struct Object_1414E41A0_3;
struct Object_1414E41A0
{
    void* p00;                          // 0x00
};
struct Object_1414E41A0_1
{
    char _unk0x00[0x10];
    float f10;                          // 0x10
};
struct Object_1414E41A0_2
{
    char _unk0x00[0x40];
    int n40;                            // 0x40
};
struct Object_1414E41A0_3
{
    long long _unk0x00[6];
};
struct Interface_1414E41A0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void*, float, void*);
};

Object_1414E41A0_3 sub_00000001414E4AA0(Object_1414E4AA0*, Object_1414E4AA0_5*, Object_1414E4AA0_8*, void*);   // 0x00000001414E4AA0
// iblis: differs it hands back a struct
void sub_00000001414E6780(void*, void*, void*, int);   // 0x00000001414E6780
void sub_00000001414E6810(void*);   // 0x00000001414E6810
void* sub_00000001414E6A20(Object_1414E6A20*);   // 0x00000001414E6A20
__m128 sub_00000001414E75F0(Object_1414E75F0*, Object_1414E75F0_1*);   // 0x00000001414E75F0
bool sub_00000001418407B0(void*);   // 0x00000001418407B0
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_0000000141840900(void*);   // 0x0000000141840900
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_00000001418441A0(void*);   // 0x00000001418441A0
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_00000001418446B0(void*);   // 0x00000001418446B0
// iblis: differs structs passed by value are written the way the compiler passes them
void sub_00000001418781C0(Object_1418781C0*, Object_1418781C0_3*, int);   // 0x00000001418781C0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

extern char g_000000014826EF50[];   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001414E41A0
void sub_00000001414E41A0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (false)
    {
        sub_00000001414E6810(pArg4);
    }
    Object_1414E41A0* pLocal1 = (Object_1414E41A0*)sub_0000000141840900(pArg2);
    if (!pLocal1->p00)
    {
        switch (sub_00000001418407B0(pArg2))
        {
        case 0:
        {
            Object_1414E41A0_1* pLocal2 = (Object_1414E41A0_1*)sub_00000001418441A0(pArg2);
            ((Interface_1414E41A0*)pArg1)->vf6(pArg3, pLocal2->f10, pArg4);
            return;
        }
        case 1:
#line 815 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsDebugDraw.cpp"
            D2_ASSERT_TEXT(!"You turned on m_clientDebugDraw, now you need to write this function!", "!\"You turned on m_clientDebugDraw, now you need to write this function!\"");
            break;
        case 2:
#line 820 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsDebugDraw.cpp"
            D2_ASSERT_TEXT(!"You turned on m_clientDebugDraw, now you need to write this function!", "!\"You turned on m_clientDebugDraw, now you need to write this function!\"");
            break;
        case 3:
        {
            Object_1414E41A0_2* pLocal3 = (Object_1414E41A0_2*)sub_00000001418446B0(pArg2);
                __m128 aLocal4[9];
            sub_00000001414E6A20((Object_1414E6A20*)aLocal4);
            int nLocal5 = 0;
            for (; nLocal5 < pLocal3->n40; ++nLocal5)
            {
                sub_00000001418781C0((Object_1418781C0*)pLocal3, (Object_1418781C0_3*)aLocal4, nLocal5);
                __m128 nLocal6 = aLocal4[2];
                __m128 nLocal7 = sub_00000001414E75F0((Object_1414E75F0*)pArg3, (Object_1414E75F0_1*)(&nLocal6));
                __m128 nLocal8 = aLocal4[1];
                __m128 nLocal9 = sub_00000001414E75F0((Object_1414E75F0*)pArg3, (Object_1414E75F0_1*)(&nLocal8));
                __m128 nLocal10 = aLocal4[0];
                __m128 nLocal11 = sub_00000001414E75F0((Object_1414E75F0*)pArg3, (Object_1414E75F0_1*)(&nLocal10));
                __m128 nLocal12 = nLocal7;
                __m128 nLocal13 = nLocal9;
                __m128 nLocal14 = nLocal11;
                Object_1414E41A0_3 tLocal15 = sub_00000001414E4AA0((Object_1414E4AA0*)(&nLocal14), (Object_1414E4AA0_5*)(&nLocal13), (Object_1414E4AA0_8*)(&nLocal12), pArg4);
                void* pLocal16 = sub_0000000142B78350();
                sub_00000001414E6780(pLocal16, g_000000014826EF50, &tLocal15, 0);
            }
            break;
        }
        case 4:
#line 841 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsDebugDraw.cpp"
            D2_ASSERT_TEXT(!"You turned on m_clientDebugDraw, now you need to write this function!", "!\"You turned on m_clientDebugDraw, now you need to write this function!\"");
        }
    }
}
