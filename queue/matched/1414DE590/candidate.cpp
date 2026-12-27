// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414E4940;
struct Object_1414E4940_5;
struct Object_1414E4AA0;
struct Object_1414E4AA0_5;
struct Object_1414E4AA0_8;
struct Object_1414DE590;
struct Object_1414DE590_1;
struct Object_1414DE590;
struct Object_1414DE590_3;
struct Object_1414DE590_4;
struct Object_1414DE590_3;
struct Object_1414DE590_6;
struct Object_1414DE590_3;
struct Object_1414DE590
{
    long long _unk0x00[6];
};
struct Object_1414DE590_1
{
    void* _unk0x00[6];
};
struct Object_1414DE590_3
{
    int _unk0x00[9];
};
struct Object_1414DE590_4
{
    void* _unk0x00[5];
};
struct Object_1414DE590_6
{
    void* _unk0x00[5];
};

void sub_00000001410CA410(void*, void*, void*, int);   // 0x00000001410CA410
void* sub_00000001414E4940(void*, Object_1414E4940*, Object_1414E4940_5*, void*);   // 0x00000001414E4940
void* sub_00000001414E4AA0(void*, Object_1414E4AA0*, Object_1414E4AA0_5*, Object_1414E4AA0_8*, void*);   // 0x00000001414E4AA0
void sub_00000001414E6780(void*, void*, void*, int);   // 0x00000001414E6780
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

extern char g_000000014826EF50[];   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001414DE590
void sub_00000001414DE590(void* pArg1, void* pArg2, int nArg3, void* pArg4, void* pArg5, unsigned char nArg6, unsigned char nArg7)
{
    if (!nArg3)
    {
        return;
    }
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsDebugDraw.cpp"
    D2_ASSERT_TEXT(nArg3 >= 3, "count >= 3");
    if (nArg6)
    {
        int nLocal1 = 0;
        int nLocal2 = 1;
        int nLocal3 = 2;
        while (nLocal3 < nArg3)
        {
            __m128 nLocal4 = ((__m128*)pArg2)[nLocal3];
            __m128 nLocal5 = ((__m128*)pArg2)[nLocal2];
            __m128 nLocal6 = ((__m128*)pArg2)[nLocal1];
            Object_1414DE590 tLocal8;
            Object_1414DE590_1 tLocal7;
            tLocal8 = *(Object_1414DE590*)sub_00000001414E4AA0(&tLocal7, (Object_1414E4AA0*)(&nLocal6), (Object_1414E4AA0_5*)(&nLocal5), (Object_1414E4AA0_8*)(&nLocal4), pArg4);
            void* pLocal9 = sub_0000000142B78350();
            sub_00000001414E6780(pLocal9, g_000000014826EF50, &tLocal8, 0);
            nLocal2 = nLocal3;
            ++nLocal3;
        }
    }
    if (nArg7)
    {
        int nLocal10 = 0;
        for (; nLocal10 < nArg3 - 1; ++nLocal10)
        {
            __m128 nLocal11 = ((__m128*)pArg2)[nLocal10 + 1];
            __m128 nLocal12 = ((__m128*)pArg2)[nLocal10 + 0];
            Object_1414DE590_3 tLocal14;
            Object_1414DE590_4 tLocal13;
            tLocal14 = *(Object_1414DE590_3*)sub_00000001414E4940(&tLocal13, (Object_1414E4940*)(&nLocal12), (Object_1414E4940_5*)(&nLocal11), pArg5);
            void* pLocal15 = sub_0000000142B78350();
            sub_00000001410CA410(pLocal15, g_000000014826EF50, &tLocal14, 0);
        }
        __m128 nLocal16 = ((__m128*)pArg2)[0];
        __m128 nLocal17 = ((__m128*)pArg2)[nArg3 - 1];
        Object_1414DE590_3 tLocal19;
        Object_1414DE590_6 tLocal18;
        tLocal19 = *(Object_1414DE590_3*)sub_00000001414E4940(&tLocal18, (Object_1414E4940*)(&nLocal17), (Object_1414E4940_5*)(&nLocal16), pArg5);
        void* pLocal20 = sub_0000000142B78350();
        sub_00000001410CA410(pLocal20, g_000000014826EF50, &tLocal19, 0);
    }
}
