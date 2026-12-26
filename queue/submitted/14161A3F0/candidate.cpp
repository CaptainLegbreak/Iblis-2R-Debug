#include "D2Assert.h"
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140419AC0(D2AssertSite*, const char*, ...);   // 0x0000000140419AC0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140419AC0(&site, message); }() && (__debugbreak(), 0))))

bool sub_000000014046CA40(D2AssertSite*, const char*, ...);   // 0x000000014046CA40
#define D2_ASSERT_TEXT_MESSAGE_sub_000000014046CA40(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014046CA40(&site, message); }() && (__debugbreak(), 0))))

struct D2UIWidgetStrc;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140385240;
struct Object_1406A3DF0;
struct Object_140744820;
struct Object_1408CD260;
struct Object_1415B00B0;
struct Object_1415B0990;
struct Object_1415B0990_2;
struct Object_1415B0BC0;
struct Object_1415B0C20;
struct Object_1415B1300;
struct Object_1415D9970;
struct Object_1415DD9B0;
struct Object_1415FD020;
struct Object_14161B6D0;
struct Object_14161BF30;
struct Object_14161BF30_1;
struct Object_14161D430;
struct Object_14161A3F0;
struct Object_14161A3F0_1;
struct Object_14161A3F0_2;
struct Object_14161A3F0_3;
struct Object_14161A3F0_4;
struct Object_14161A3F0_5;
struct Object_14161A3F0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7CF];
    unsigned char n7D8;                 // 0x7D8
    char _unk0x7D9[0xF];
    int n7E8;                           // 0x7E8
    char _unk0x7EC[0xC];
    void* p7F8;                         // 0x7F8
    char _unk0x800[0xA0];
    int n8A0;                           // 0x8A0
    char _unk0x8A4[0x124];
    void* p9C8;                         // 0x9C8
    void* p9D0;                         // 0x9D0
    unsigned char n9D8;                 // 0x9D8
    char _unk0x9D9[0x27];
    unsigned char nA00;                 // 0xA00
    char _unk0xA01[0x27];
    unsigned char nA28;                 // 0xA28
    char _unk0xA29[0xF];
    unsigned char nA38;                 // 0xA38
    char _unk0xA39[0xF];
    unsigned char nA48;                 // 0xA48
};
struct Object_14161A3F0_1
{
    void* _unk0x00[1];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_14161A3F0_2
{
    void* _unk0x00[17];
};
struct Object_14161A3F0_3
{
    void* _unk0x00[36];
};
struct Object_14161A3F0_4 : Object_14161A3F0_2
{
    char _more[8];
};
struct Object_14161A3F0_5
{
    void* _unk0x00[36];
};
struct Interface_14161A3F0
{
    virtual void vf0();
    virtual void vf1();
};
struct Interface_14161A3F0_1
{
    virtual void vf0();
    virtual void vf1();
};
struct Interface_14161A3F0_2
{
    virtual void vf0();
    virtual void vf1();
};

extern unsigned char g_0000000145FACCF7;   // 0x0000000145FACCF7
bool sub_0000000140336690();   // 0x0000000140336690
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(Object_140355A80*, Object_14161A3F0_2, Object_14161A3F0_2);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_14161A3F0_4 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_0000000140367000(void*);   // 0x0000000140367000
// iblis: differs the result is used here
void* sub_0000000140385240(Object_140385240*, unsigned char);   // 0x0000000140385240
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* Temp_140446210(void*, void*);   // 0x0000000140444380
void* sub_00000001406A3090(void*);   // 0x00000001406A3090
void* sub_00000001406A3DF0(Object_1406A3DF0*, void*);   // 0x00000001406A3DF0
void* sub_0000000140744820(Object_140744820*, void*);   // 0x0000000140744820
int sub_0000000140847840(void*);   // 0x0000000140847840
void* Control_14064A530(Object_1415B00B0*, void*, void*);   // 0x00000001408CC820
void sub_00000001408CD260(Object_1408CD260*, unsigned char);   // 0x00000001408CD260
int sub_00000001408DC000(void*);   // 0x00000001408DC000
void* GetRect(Object_1415B0990*, Object_1415B0990_2*);   // 0x00000001415B0990
void sub_00000001415B0BC0(Object_1415B0BC0*, int);   // 0x00000001415B0BC0
void sub_00000001415B0C20(Object_1415B0C20*, int);   // 0x00000001415B0C20
void sub_00000001415B1300(Object_1415B1300*, void*);   // 0x00000001415B1300
void* Object_1415DD900(Object_1415D9970*, void*, void*);   // 0x00000001415D9970
void sub_00000001415DAFF0(D2UIWidgetStrc*, int, int, void*, void*);   // 0x00000001415DAFF0
void sub_00000001415DD9B0(Object_1415DD9B0*, int);   // 0x00000001415DD9B0
void* sub_00000001415FD020(Object_1415FD020*, void*);   // 0x00000001415FD020
void sub_000000014161B270(void*, int);   // 0x000000014161B270
bool sub_000000014161B6D0(Object_14161B6D0*);   // 0x000000014161B6D0
void sub_000000014161BF30(Object_14161BF30*, Object_14161BF30_1*);   // 0x000000014161BF30
void* sub_000000014161CBD0(long long, int, unsigned char);   // 0x000000014161CBD0
void sub_000000014161D430(Object_14161D430*, void*);   // 0x000000014161D430

// 0x000000014161A3F0
void sub_000000014161A3F0(Object_14161A3F0* pArg1)
{
#line 28 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\CarouselWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->n7E8 <= 16, "m_stateCount <= MaxCarouselStates", "Carousel has too many states, a dropdown menu may be desired");
#line 29 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\CarouselWidget.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_000000014046CA40(pArg1->n7E8 > 0, "m_stateCount > 0", "A carousel must have at least 1 state");
    void* pLocal1 = sub_0000000140367000((void*)560);
    pArg1->p7F8 = pLocal1 ? Control_14064A530((Object_1415B00B0*)pLocal1, (void*)"CarouselText", pArg1) : 0;
    void* pLocal2 = pArg1->p7F8;
    sub_00000001415DD9B0((Object_1415DD9B0*)pLocal2, pArg1->n8A0);
    sub_000000014161CBD0((long long)(&pArg1->n7D8), pArg1->n7E8, 1);
    sub_000000014161B270(pArg1, 0);
    void* pLocal3 = sub_0000000140367000((void*)2952);
    pArg1->p9C8 = pLocal3 ? Object_1415DD900((Object_1415D9970*)pLocal3, (void*)"CarouselLeftArrow", pArg1) : 0;
    void* pLocal4 = sub_0000000140367000((void*)2952);
    pArg1->p9D0 = pLocal4 ? Object_1415DD900((Object_1415D9970*)pLocal4, (void*)"CarouselRightArrow", pArg1) : 0;
    void* pLocal5 = pArg1->p9C8;
    sub_0000000140744820((Object_140744820*)pLocal5, &pArg1->n9D8);
    void* pLocal6 = pArg1->p9D0;
    sub_0000000140744820((Object_140744820*)pLocal6, &pArg1->nA00);
    void* pLocal7 = pArg1->p9C8;
    sub_00000001415FD020((Object_1415FD020*)pLocal7, &pArg1->nA48);
    void* pLocal8 = pArg1->p9D0;
    sub_00000001415FD020((Object_1415FD020*)pLocal8, &pArg1->nA48);
    void* pLocal9 = pArg1->p9C8;
    void* pLocal11;
    void* pLocal10 = &pLocal11;
    void* pLocal12 = sub_0000000140385240((Object_140385240*)pLocal10, g_0000000145FACCF7);
    void* pLocal14;
    void* pLocal13 = &pLocal14;
    int nLocal15 = 3;
    void* pLocal16 = Temp_140446210(pLocal13, &nLocal15);
    sub_00000001415DAFF0((D2UIWidgetStrc*)pLocal9, 0, 1, pLocal16, pLocal12);
    void* pLocal17 = pArg1->p9D0;
    void* pLocal19;
    void* pLocal18 = &pLocal19;
    void* pLocal20 = sub_0000000140385240((Object_140385240*)pLocal18, g_0000000145FACCF7);
    void* pLocal22;
    void* pLocal21 = &pLocal22;
    int nLocal23 = 3;
    void* pLocal24 = Temp_140446210(pLocal21, &nLocal23);
    sub_00000001415DAFF0((D2UIWidgetStrc*)pLocal17, 0, 1, pLocal24, pLocal20);
    ((Interface_14161A3F0*)pArg1->p7F8)->vf1();
    ((Interface_14161A3F0_1*)pArg1->p9C8)->vf1();
    ((Interface_14161A3F0_2*)pArg1->p9D0)->vf1();
    Object_14161A3F0_1 tLocal25;
    GetRect((Object_1415B0990*)pArg1, (Object_1415B0990_2*)(&tLocal25));
    void* pLocal26 = pArg1->p9C8;
    int nLocal28 = (tLocal25.n0C / 2) - sub_00000001408DC000(pArg1->p9C8) / 2;
    sub_00000001415B0C20((Object_1415B0C20*)pLocal26, nLocal28);
    void* pLocal29 = pArg1->p9D0;
    int nLocal30 = tLocal25.n08 - sub_0000000140847840(pArg1->p9D0);
    sub_00000001415B0BC0((Object_1415B0BC0*)pLocal29, nLocal30);
    void* pLocal31 = pArg1->p9D0;
    int nLocal33 = (tLocal25.n0C / 2) - sub_00000001408DC000(pArg1->p9D0) / 2;
    sub_00000001415B0C20((Object_1415B0C20*)pLocal31, nLocal33);
    void* pLocal34 = pArg1->p7F8;
    sub_00000001408CD260((Object_1408CD260*)pLocal34, 1);
    Object_14161A3F0_3 tLocal35;
    sub_0000000140355A80((Object_140355A80*)(&tLocal35), sub_000000014035B680_Arg((void*)"CarouselWidgetMessage", (void*)21), sub_000000014035B680_Arg((void*)"Left", (void*)4));
    Object_14161A3F0_5 tLocal36;
    sub_0000000140355A80((Object_140355A80*)(&tLocal36), sub_000000014035B680_Arg((void*)"CarouselWidgetMessage", (void*)21), sub_000000014035B680_Arg((void*)"Right", (void*)5));
    sub_0000000140390D80(&tLocal35, c_str(&pArg1->n08));
    sub_0000000140390D80(&tLocal36, c_str(&pArg1->n08));
    void* pLocal37 = pArg1->p9C8;
    void* pLocal38 = sub_00000001406A3090(&tLocal35);
    sub_00000001406A3DF0((Object_1406A3DF0*)pLocal37, pLocal38);
    void* pLocal39 = pArg1->p9D0;
    void* pLocal40 = sub_00000001406A3090(&tLocal36);
    sub_00000001406A3DF0((Object_1406A3DF0*)pLocal39, pLocal40);
    if (sub_0000000140336690())
    {
        void* pLocal41 = pArg1->p9C8;
        sub_000000014161D430((Object_14161D430*)pLocal41, pArg1);
        void* pLocal42 = pArg1->p9D0;
        sub_000000014161D430((Object_14161D430*)pLocal42, pArg1);
    }
    sub_00000001415B1300((Object_1415B1300*)pArg1, pArg1->p7F8);
    sub_00000001415B1300((Object_1415B1300*)pArg1, pArg1->p9C8);
    sub_00000001415B1300((Object_1415B1300*)pArg1, pArg1->p9D0);
    if (sub_000000014161B6D0((Object_14161B6D0*)pArg1))
    {
        sub_000000014161BF30((Object_14161BF30*)pArg1, (Object_14161BF30_1*)(&pArg1->nA38));
    }
    else
    {
        sub_000000014161BF30((Object_14161BF30*)pArg1, (Object_14161BF30_1*)(&pArg1->nA28));
    }
    sub_0000000140356B90((Object_140356B90*)(&tLocal36));
    sub_0000000140356B90((Object_140356B90*)(&tLocal35));
}
