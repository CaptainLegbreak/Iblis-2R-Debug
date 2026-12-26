// iblis: std:c++17
#include "D2Assert.h"
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


struct Object_140534880_1;
struct Object_140534880_2;
struct Object_14143FC70_2;
struct Object_14155DD00;
struct Object_14155DD00;
struct Object_14155DD00_2;
struct Object_14155DD00;
struct Object_14155DD00
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_14155DD00_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Interface_14155DD00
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
    virtual bool vf113(float, float, float, float, float, float);
};
struct Interface_14155DD00_1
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
    virtual bool vf105(float, float, float);
};
struct Interface_14155DD00_2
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
    virtual bool vf45(float);
};
struct Interface_14155DD00_3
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
    virtual bool vf46(float);
};

extern char g_000000014AADF320[];   // 0x000000014AADF320
extern char g_000000014AADF340[];   // 0x000000014AADF340
extern char g_000000014AADF344[];   // 0x000000014AADF344
extern char g_000000014AADF348[];   // 0x000000014AADF348
extern char g_000000014AADF34C[];   // 0x000000014AADF34C
extern char g_000000014AADF360[];   // 0x000000014AADF360
extern float g_000000014AADF364;   // 0x000000014AADF364
Object_14155DD00 sub_0000000140534880(Object_140534880_1*, Object_140534880_2*);   // 0x0000000140534880
// iblis: differs it hands back a struct
Object_14155DD00 sub_000000014143FC70(Object_14143FC70_2*);   // 0x000000014143FC70
// iblis: differs it hands back a struct
void* sub_0000000141561110(void*);   // 0x0000000141561110

// 0x000000014155DD00
unsigned char sub_000000014155DD00()
{
    unsigned char success = 0;
    Object_14155DD00 tLocal2 = sub_000000014143FC70((Object_14143FC70_2*)g_000000014AADF34C);
    Object_14155DD00_2 tLocal3;
    tLocal3.f00 = 1.0f;
    tLocal3.f04 = 0.0f;
    tLocal3.f08 = 0.0f;
    Object_14155DD00 tLocal4 = sub_0000000140534880((Object_140534880_1*)(&tLocal2), (Object_140534880_2*)(&tLocal3));
    void* pLocal5 = sub_0000000141561110(g_000000014AADF320);
    success = (unsigned char)((Interface_14155DD00*)pLocal5)->vf113(tLocal2.f00, tLocal2.f04, tLocal2.f08, tLocal4.f00, tLocal4.f04, tLocal4.f08);
#line 180 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2Sound.cpp"
    D2_ASSERT_TEXT(success, "success");
    success = (unsigned char)((Interface_14155DD00_1*)sub_0000000141561110(g_000000014AADF320))->vf105(*(float*)g_000000014AADF340, *(float*)g_000000014AADF344, *(float*)g_000000014AADF348);
#line 186 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2Sound.cpp"
    D2_ASSERT_TEXT(success, "success");
    success = (unsigned char)((Interface_14155DD00_2*)sub_0000000141561110(g_000000014AADF320))->vf45(*(float*)g_000000014AADF360);
#line 189 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2Sound.cpp"
    D2_ASSERT_TEXT(success, "success");
    success = (unsigned char)((Interface_14155DD00_3*)sub_0000000141561110(g_000000014AADF320))->vf46(g_000000014AADF364);
#line 192 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2Sound.cpp"
    D2_ASSERT_TEXT(success, "success");
    return (unsigned char)success;
}
