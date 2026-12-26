// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

struct Object_141581310;
struct Object_141581310_1;
struct Object_141581310_2;
struct Object_141581310_3;
struct Object_141581310_4;
struct Object_141581310_5;
struct Object_141581310_6;
struct Object_141581310_7;
struct Object_141581310_8;
struct Object_141581310_9;
struct Object_141581310_10;
struct Object_141581310
{
    void* _unk0x00[4];
};
struct Object_141581310_1
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};
struct Object_141581310_2
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x47];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x3];
    int n84;                            // 0x84
    int n88;                            // 0x88
    int n8C;                            // 0x8C
    float f90;                          // 0x90
    float f94;                          // 0x94
};
struct Object_141581310_3
{
    int n00;                            // 0x00
};
struct Object_141581310_4
{
    void* _unk0x00[3];
};
struct Object_141581310_5
{
    void* _unk0x00[3];
};
struct Object_141581310_6
{
    void* _unk0x00[3];
};
struct Object_141581310_7
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_141581310_8
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_141581310_9
{
    void* _unk0x00[2];
};
struct Object_141581310_10
{
    void* _unk0x00[2];
};
struct Node_141588220
{
    Node_141588220(const Node_141588220&);   // 0x0000000141588220
    void* a00[2];
};
struct Interface_141581310
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20(int);
};
struct Interface_141581310_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(int, float);
};
struct Interface_141581310_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual bool vf19(int, int);
};
struct Interface_141581310_3
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(int, float);
};
struct Interface_141581310_4
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual void vf92();
    virtual void vf93();
    virtual void vf94();
    virtual void vf95();
    virtual void vf96();
    virtual void vf97();
    virtual void vf98();
    virtual void vf99();
    virtual void vf100();
    virtual void vf101();
    virtual void vf102();
    virtual void vf103();
    virtual void vf104();
    virtual void vf105();
    virtual void vf106();
    virtual void vf107();
    virtual void vf108();
    virtual void vf109();
    virtual void vf110();
    virtual void vf111();
    virtual void vf112();
    virtual void vf113();
    virtual void* vf114();
};
struct Interface_141581310_5
{
    virtual void vf0();
    virtual bool vf1(Node_141588220, int);
};
struct Interface_141581310_6
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual void vf92();
    virtual void vf93();
    virtual void vf94();
    virtual void vf95();
    virtual void vf96();
    virtual void vf97();
    virtual void vf98();
    virtual void vf99();
    virtual void vf100();
    virtual void vf101();
    virtual void vf102();
    virtual void vf103();
    virtual void vf104();
    virtual void vf105();
    virtual void vf106();
    virtual void vf107();
    virtual void vf108();
    virtual void vf109();
    virtual void vf110();
    virtual void vf111();
    virtual void vf112();
    virtual void vf113();
    virtual void* vf114();
};
struct Interface_141581310_7
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3(Node_141588220, unsigned char);
};

extern char g_000000014AAE0070[];   // 0x000000014AAE0070
extern char g_000000014AAE0090[];   // 0x000000014AAE0090
void* c_str(void*);   // 0x000000014033DC20
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
void* GetSoundEngine(void*);   // 0x000000014155D350
void sub_0000000141560B90(void*);   // 0x0000000141560B90
void* sub_00000001415610E0(void*);   // 0x00000001415610E0
bool sub_0000000141580780(void*, void*, void*, unsigned char*);   // 0x0000000141580780
bool sub_0000000141589410(void*, void*);   // 0x0000000141589410
void* sub_0000000141589460(void*, void*);   // 0x0000000141589460
void* sub_0000000141589960(void*);   // 0x0000000141589960
void* sub_000000014158CA40(void*);   // 0x000000014158CA40
void* sub_000000014158CA60(void*);   // 0x000000014158CA60
void* sub_000000014158CDC0(void*, void*);   // 0x000000014158CDC0
void* sub_000000014158CE30(void*);   // 0x000000014158CE30
void* sub_000000014158CE60(void*);   // 0x000000014158CE60
void sub_000000014158CE80(void*, void*, void*);   // 0x000000014158CE80

struct Object_14158A550;
struct Object_14158A550
{
    unsigned char n00;                  // 0x00
};
bool sub_00000001414ACCC0(void*, void*, void*);   // 0x00000001414ACCC0
// iblis: differs what a check hands on is known by its address here
struct Object_141589F90;
struct Object_141589F90
{
    unsigned char n00;                  // 0x00
};
bool sub_0000000141584910(void*, void*, void*);   // 0x0000000141584910
// iblis: differs what a check hands on is known by its address here
struct Object_14158A740;
struct Object_14158A740
{
    unsigned char n00;                  // 0x00
};
bool sub_00000001415847B0(void*, void*, void*);   // 0x00000001415847B0
// iblis: differs what a check hands on is known by its address here
struct Object_14158A5B0;
struct Object_14158A5B0
{
    unsigned char n00;                  // 0x00
};
bool sub_0000000141547830(void*, void*, void*);   // 0x0000000141547830
// iblis: differs what a check hands on is known by its address here
struct Object_14158A1A0;
struct Object_14158A1A0
{
    unsigned char n00;                  // 0x00
};
bool sub_0000000141584390(void*, void*, void*);   // 0x0000000141584390
// iblis: differs what a check hands on is known by its address here

#include <stddef.h>
struct Whole_141581310 { Object_141581310_9 m0; Object_141581310_10 m1; };
struct TailB { int n; };
struct HeadB1 { char c[offsetof(Whole_141581310, m1)]; };
struct BothB1 : HeadB1, TailB {};

// 0x0000000141581310
void sub_0000000141581310()
{
    Object_141581310 tLocal1;
    GetSoundEngine(&tLocal1);
    Object_141581310_1* pLocal2 = (Object_141581310_1*)sub_000000014158CA40(g_000000014AAE0090);
    for (; pLocal2 != sub_000000014158CE30(g_000000014AAE0090); pLocal2 = (Object_141581310_1*)(&pLocal2->n98))
    {
        Object_141581310_2* pLocal3 = (Object_141581310_2*)pLocal2;
        unsigned char nLocal5;
        unsigned char nLocal4 = (unsigned char)sub_0000000141580780(&tLocal1, c_str(pLocal3), &pLocal3->n88, &nLocal5);
        if (false)
        {
            sub_0000000140BBFFF0(&nLocal4);
        }
#line 322 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundDSP.cpp"
        BC_ASSERT_SAY(nLocal4, (&c0 = *(Object_14158A550*)pLocal3), "success", "\"Failed to create sound channel!\"", void* pLocal1 = c_str(&(&c0)->n00); return sub_00000001414ACCC0(&site, (void*)"Failed to create sound channel!", &pLocal1););
        if (nLocal5)
        {
            ((Interface_141581310*)sub_00000001415610E0(&tLocal1))->vf20(pLocal3->n88);
            ((Interface_141581310_1*)sub_00000001415610E0(&tLocal1))->vf16(pLocal3->n88, 1.0f);
        }
        ((Object_141581310_3*)sub_0000000141589460(g_000000014AAE0070, &pLocal3->n80))->n00 = (pLocal3->n88);
        if (pLocal3->n84)
        {
            Object_141581310_4 tLocal9;
            sub_000000014158CE80(g_000000014AAE0070, &tLocal9, &pLocal3->n84);
            Object_141581310_5 tLocal10;
#line 340 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundDSP.cpp"
            BC_ASSERT_SAY(sub_0000000141589410(&tLocal9, sub_000000014158CDC0(g_000000014AAE0070, &tLocal10)), (&c0 = *(Object_141589F90*)pLocal3), "parentChannelId != sgChannelIDMap.end()", "\"Failed to find sound channel parent for channel - children should always be listed AFTER their parent in data!\"", void* pLocal1 = c_str(&(&c0)->n00); return sub_0000000141584910(&site, (void*)"Failed to find sound channel parent for channel - children should always be listed AFTER their parent in data!", &pLocal1););
            Object_141581310_6 tLocal11;
            if (sub_0000000141589410(&tLocal9, sub_000000014158CDC0(g_000000014AAE0070, &tLocal11)))
            {
                pLocal3->n8C = ((Object_141581310_7*)sub_0000000141589960(&tLocal9))->n04;
                nLocal4 = (unsigned char)((Interface_141581310_2*)sub_00000001415610E0(&tLocal1))->vf19(pLocal3->n8C, pLocal3->n88);
                if (false)
                {
                    sub_0000000140BBFFF0(&nLocal4);
                }
#line 347 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundDSP.cpp"
                BC_ASSERT_SAY(nLocal4, (&c0 = *(Object_14158A740*)pLocal3), "success", "\"Failed to set sound channel parent!\"", void* pLocal1 = c_str(&(&c0)->n00); return sub_00000001415847B0(&site, (void*)"Failed to set sound channel parent!", &pLocal1););
            }
        }
        ((Interface_141581310_3*)sub_00000001415610E0(&tLocal1))->vf16(pLocal3->n88, pLocal3->f90 * pLocal3->f94);
        void* pLocal14 = &pLocal3->n38;
        Node_141588220* pLocal15 = (Node_141588220*)sub_000000014158CA60(pLocal14);
        Node_141588220* pLocal16 = (Node_141588220*)sub_000000014158CE60(pLocal14);
        for (; pLocal15 != pLocal16; ++pLocal15)
        {
            const Node_141588220& pLocal17 = *pLocal15;
            void* pLocal19 = ((Interface_141581310_4*)sub_00000001415610E0(&tLocal1))->vf114();
            nLocal4 = (unsigned char)((Interface_141581310_5*)pLocal19)->vf1(pLocal17, pLocal3->n88);
#line 358 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundDSP.cpp"
            BC_ASSERT_SAY(nLocal4, (&c0 = *(Object_14158A5B0*)pLocal3), "success", "\"Failed to attach DSP node to its channel group.\"", void* pLocal1 = c_str(&(&c0)->n00); return sub_0000000141547830(&site, (void*)"Failed to attach DSP node to its channel group.", &pLocal1););
            void* pLocal22 = ((Interface_141581310_6*)sub_00000001415610E0(&tLocal1))->vf114();
            nLocal4 = (unsigned char)((Interface_141581310_7*)pLocal22)->vf3(pLocal17, 1);
#line 361 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundDSP.cpp"
            BC_ASSERT_SAY(nLocal4, (&c0 = *(Object_14158A1A0*)pLocal3), "success", "\"Failed to set DSP node active.\"", void* pLocal1 = c_str(&(&c0)->n00); return sub_0000000141584390(&site, (void*)"Failed to set DSP node active.", &pLocal1););
        }
    }
    sub_0000000141560B90(&tLocal1);
}
