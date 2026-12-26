// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000142FADA10(D2AssertSite*, const char*, ...);   // 0x0000000142FADA10
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000142FADA10(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2Record141374A40Strc;
struct Object_141123AD0_1;
struct Object_142E8BD50;
struct Object_142E8BEB0;
struct Object_142FB4580;
struct Object_142FBDBF0;
struct Object_142FAE2B0;
struct Object_142FAE2B0_1;
struct Object_142FAE2B0_2;
struct Object_142FAE2B0_2;
struct Object_142FAE2B0_4;
struct Object_142FAE2B0_5;
struct Object_142FAE2B0_6;
struct Object_142FAE2B0_7;
struct Object_142FAE2B0_8;
struct Object_142FAE2B0_9;
struct Object_142FAE2B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB7];
    int nD0;                            // 0xD0
    char _unk0xD4[0x4];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0xF];
    unsigned char nE8;                  // 0xE8
    char _unk0xE9[0x57];
    unsigned char n140;                 // 0x140
    char _unk0x141[0x13];
    unsigned char n154;                 // 0x154
};
struct Object_142FAE2B0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_142FAE2B0_2
{
    Object_142FAE2B0_2() = default; Object_142FAE2B0_2(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_142FAE2B0_4
{
    void* _unk0x00[2];
};
struct Object_142FAE2B0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_142FAE2B0_6
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    Object_142FAE2B0_5* p20;            // 0x20
    Object_142FAE2B0_7* p28;            // 0x28
    Object_142FAE2B0_8* p30;            // 0x30
};
struct Object_142FAE2B0_7
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_142FAE2B0_8
{
    char _unk0x00[0x5];
    unsigned char n05;                  // 0x05
};
struct Object_142FAE2B0_9
{
    char _unk0x00[0x6];
};

struct SharedRef_141066CA0
{
    ~SharedRef_141066CA0();   // 0x0000000141066CA0
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
__m128 sub_000000014046D2F0(void*);   // 0x000000014046D2F0
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void* SharedPtr_140846080(void*, void*);   // 0x0000000141068790
void* sub_000000014106B460(void*);   // 0x000000014106B460
__m128 sub_0000000141123AD0(Object_141123AD0_1*, __m128);   // 0x0000000141123AD0
// iblis: differs a struct is passed by value
bool sub_0000000142D16B90(void*, void*);   // 0x0000000142D16B90
void sub_0000000142E8BD50(Object_142E8BD50*, float);   // 0x0000000142E8BD50
float sub_0000000142E8BE60(float*);   // 0x0000000142E8BE60
void sub_0000000142E8BEB0(Object_142E8BEB0*, float, float);   // 0x0000000142E8BEB0
void* sub_0000000142F325E0(void*, void*, int);   // 0x0000000142F325E0
void* sub_0000000142FB4580(Object_142FB4580*, void*, void*, void*, void*);   // 0x0000000142FB4580
void sub_0000000142FBDBF0(Object_142FBDBF0*, unsigned char);   // 0x0000000142FBDBF0
bool sub_000000014402E190(void*, void*);   // 0x000000014402E190
// iblis: differs the result is used here

// 0x0000000142FAE2B0
void sub_0000000142FAE2B0(Object_142FAE2B0_6* pArg1, int nArg2, Object_142FAE2B0* pArg3, void* pArg4)
{
    __m128 nLocal1 = sub_000000014046D2F0(&pArg3->n00);
    __m128 nLocal2 = sub_0000000141123AD0((Object_141123AD0_1*)sub_00000001406E8540((D2Record141374A40Strc*)pArg4), nLocal1);
    __m128 nLocal3 = sub_000000014046D2F0(&pArg3->n0C);
    __m128 nLocal4 = sub_0000000141123AD0((Object_141123AD0_1*)sub_00000001406E8540((D2Record141374A40Strc*)pArg4), nLocal3);
    Object_142FAE2B0_1 tLocal5;
    tLocal5.n00 = nLocal2;
    tLocal5.n10 = nLocal4;
    Object_142FAE2B0_2 tLocal6;
    tLocal6 = *(Object_142FAE2B0_2*)pArg1;
    if (sub_000000014402E190(&tLocal5, &tLocal6))
    {
        if (sub_0000000142D16B90(&pArg3->nD8, 0) && !sub_00000001403975D0(&pArg3->n18))
        {
            int nLocal7 = pArg3->nD0;
            void* pLocal8 = c_str(&pArg3->n18);
            Object_142FAE2B0_4 tLocal9;
            SharedPtr_140846080(&pArg3->nD8, sub_0000000142F325E0(&tLocal9, pLocal8, nLocal7));
            ((SharedRef_141066CA0*)(&tLocal9))->SharedRef_141066CA0::~SharedRef_141066CA0();
            void* pLocal10 = sub_000000014106B460(&pArg3->nD8);
            sub_0000000142FBDBF0((Object_142FBDBF0*)pLocal10, 1);
        }
        pArg1->p20->n00 = 1;
        pArg1->p28->n00 = nLocal2;
        pArg1->p28->n10 = nLocal4;
        void* pLocal11 = &pArg3->n140;
        sub_0000000142E8BEB0((Object_142E8BEB0*)pLocal11, 1.0f, 0.5f);
        void* pLocal12 = &pArg3->n140;
        sub_0000000142E8BD50((Object_142E8BD50*)pLocal12, pArg1->f0C);
        void* pLocal13 = pArg1->p10;
        float fLocal14 = sub_0000000142E8BE60((float*)(&pArg3->n140));
        sub_0000000142FB4580((Object_142FB4580*)pLocal13, &pArg3->nD0, &pArg3->nD8, &fLocal14, &pArg3->nE8);
#line 489 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\visual_data_system.cpp"
        D2_ASSERT_TEXT_MESSAGE(!pArg1->p30->n05, "influenceOptions.isSet == false", "VisualDataSystem::UpdateVisDataBoxes:: Trying to set more than one visual data box influence, currently only one is supported");
        *(Object_142FAE2B0_9*)pArg1->p30 = *(Object_142FAE2B0_9*)(&pArg3->n154);
        pArg1->p30->n05 = 1;
        return;
    }
    if (sub_0000000142E8BE60((float*)(&pArg3->n140)) > 0.0f)
    {
        void* pLocal15 = &pArg3->n140;
        sub_0000000142E8BEB0((Object_142E8BEB0*)pLocal15, 0.0f, 0.5f);
        void* pLocal16 = &pArg3->n140;
        sub_0000000142E8BD50((Object_142E8BD50*)pLocal16, pArg1->f0C);
        void* pLocal17 = pArg1->p18;
        float fLocal18 = sub_0000000142E8BE60((float*)(&pArg3->n140));
        sub_0000000142FB4580((Object_142FB4580*)pLocal17, &pArg3->nD0, &pArg3->nD8, &fLocal18, &pArg3->nE8);
        *(Object_142FAE2B0_9*)pArg1->p30 = *(Object_142FAE2B0_9*)(&pArg3->n154);
    }
}
