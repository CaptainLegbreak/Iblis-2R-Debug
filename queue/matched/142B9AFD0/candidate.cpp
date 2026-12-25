// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001406990C0(D2AssertSite*, const char*, ...);   // 0x00000001406990C0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406990C0(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000140608A10(D2AssertSite*, const char*, ...);   // 0x0000000140608A10
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140608A10(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140608A10(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2Record141374A40Strc;
struct Object_14106FA40;
struct Object_14106FA40_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_141133560;
struct Object_1413AE200;
struct Object_143001A60;
struct Object_142B9AFD0;
struct Object_142B9AFD0_1;
struct Object_142B9AFD0_2;
struct Object_142B9AFD0_3;
struct Object_142B9AFD0_3;
struct Object_142B9AFD0_5;
struct Object_142B9AFD0_6;
struct Object_142B9AFD0_3;
struct Object_142B9AFD0
{
    int n00;                            // 0x00
    char _unk0x04[0xC4];
    unsigned char nC8;                  // 0xC8
};
struct Object_142B9AFD0_1
{
    void* _unk0x00[2];
};
struct Object_142B9AFD0_2
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_142B9AFD0_3
{
    void* _unk0x00[6];
    __m128 n30;                         // 0x30
};
struct Object_142B9AFD0_5
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_142B9AFD0_6
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};

void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void* sub_0000000141024840(void*);   // 0x0000000141024840
void sub_0000000141066BE0(void*);   // 0x0000000141066BE0
bool sub_000000014106B340(void*);   // 0x000000014106B340
void sub_000000014106FA40(Object_14106FA40*, Object_14106FA40_1*);   // 0x000000014106FA40
void* sub_00000001410EEA60(void*, int);   // 0x00000001410EEA60
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
bool sub_0000000141133560(Object_141133560*, int);   // 0x0000000141133560
void* sub_000000014124E790(void*, int);   // 0x000000014124E790
void* sub_000000014128CF30(void*, int);   // 0x000000014128CF30
void* sub_0000000141384520(void*);   // 0x0000000141384520
int sub_00000001413AE200(Object_1413AE200*);   // 0x00000001413AE200
void* sub_0000000141450FE0(void*, void*);   // 0x0000000141450FE0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
bool sub_0000000142BC6F40(void*, void*);   // 0x0000000142BC6F40
void* sub_0000000143001A60(void*, Object_143001A60*, int);   // 0x0000000143001A60

// 0x0000000142B9AFD0
void sub_0000000142B9AFD0(int nArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    sub_000000014106FA40((Object_14106FA40*)pArg2, (Object_14106FA40_1*)sub_0000000141024840(pArg2));
    if (sub_0000000141133560((Object_141133560*)pLocal1, sub_00000001413AE200((Object_1413AE200*)pArg2)))
    {
        void* pLocal2 = sub_00000001410EEA60(pLocal1, sub_00000001413AE200((Object_1413AE200*)pArg2));
        Object_142B9AFD0* pLocal3 = (Object_142B9AFD0*)sub_000000014128CF30(pLocal1, nArg1);
        if (pLocal3)
        {
            void* pLocal4 = &pLocal3->nC8;
            Object_142B9AFD0_1 tLocal5;
            sub_0000000141450FE0(pLocal4, &tLocal5);
#line 4540 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer.cpp"
            D2_ASSERT_TEXT_MESSAGE(sub_000000014106B340(&tLocal5), "targetSkeleton", "Target skeleton is invalid!");
#line 4541 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer.cpp"
            D2_ASSERT_TEXT_MESSAGE_sub_0000000140608A10(sub_0000000142BC6F40(sub_000000014124E790(pLocal1, sub_00000001413AE200((Object_1413AE200*)pArg2)), &tLocal5), "registry->get<SkeletonComponent>(transform.GetParentEntity()).skeletonInstance == targetSkeleton", "Cached skeleton doesn't belong to parent entity.");
            void* pLocal6 = sub_0000000141384520(&tLocal5);
            int nLocal7 = pLocal3->n00;
            Object_142B9AFD0_2 tLocal8;
            sub_0000000143001A60(pLocal6, (Object_143001A60*)(&tLocal8), nLocal7);
            Object_142B9AFD0_3 tLocal9;
            tLocal9 = *(Object_142B9AFD0_3*)sub_00000001406E8540((D2Record141374A40Strc*)pArg2);
            __m128 nLocal10 = ((Object_142B9AFD0_5*)sub_0000000141024840(pArg2))->n30;
            __m128 nLocal11 = tLocal8.n30;
            __m128 nLocal12 = ((Object_142B9AFD0_6*)sub_00000001406E8540((D2Record141374A40Strc*)pLocal2))->n30;
            __m128 nLocal13 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal12), (Object_141110BF0_1*)(&nLocal11));
            __m128 nLocal14 = nLocal13;
            __m128 nLocal15 = nLocal10;
            __m128 nLocal16 = nLocal14;
            __m128 nLocal17 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal16), (Object_141110BF0_1*)(&nLocal15));
            tLocal9.n30 = nLocal17;
            sub_000000014106FA40((Object_14106FA40*)pArg2, (Object_14106FA40_1*)(&tLocal9));
            sub_0000000141066BE0(&tLocal5);
            return;
        }
        Object_142B9AFD0_3 tLocal18;
        tLocal18 = *(Object_142B9AFD0_3*)sub_00000001406E8540((D2Record141374A40Strc*)pArg2);
        __m128 nLocal19 = ((Object_142B9AFD0_5*)sub_0000000141024840(pArg2))->n30;
        __m128 nLocal20 = ((Object_142B9AFD0_6*)sub_00000001406E8540((D2Record141374A40Strc*)pLocal2))->n30;
        __m128 nLocal21 = nLocal19;
        __m128 nLocal22 = nLocal20;
        __m128 nLocal23 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal22), (Object_141110BF0_1*)(&nLocal21));
        tLocal18.n30 = nLocal23;
        sub_000000014106FA40((Object_14106FA40*)pArg2, (Object_14106FA40_1*)(&tLocal18));
    }
}
