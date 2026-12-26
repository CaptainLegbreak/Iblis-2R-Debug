// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141560B00;
struct Object_141563080_1;
struct Object_141563110_1;
struct Object_141563110_2;
struct Object_1415631F0_1;
struct Object_1415632A0_1;
struct Object_1415632A0_2;
struct Object_1415635F0_1;
struct Object_141563720_1;
struct Object_141563720_2;
struct Object_141563930_1;
struct Object_141563AB0_1;
struct Object_141563AB0_3;
struct Object_14402FE90;
struct Object_14155E1D0;
struct Object_14155E1D0_1;
struct Object_14155E1D0_2;
struct Object_14155E1D0_3;
struct Object_14155E1D0_4;
struct Object_14155E1D0_4;
struct Object_14155E1D0_4;
struct Object_14155E1D0_7;
struct Object_14155E1D0
{
    void* _unk0x00[2];
};
struct Object_14155E1D0_1
{
    Object_14155E1D0_1() = default; Object_14155E1D0_1(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};
struct Object_14155E1D0_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_14155E1D0_3
{
    Object_14155E1D0_2* p00;            // 0x00
};
struct Object_14155E1D0_4
{
    void* _unk0x00[4];
};
struct Object_14155E1D0_7
{
    long long _unk0x00[324];
};
struct Interface_14155E1D0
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
    virtual void vf114();
    virtual void vf115();
    virtual void vf116();
    virtual bool vf117(void*);
};
struct Interface_14155E1D0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void*);
};
struct Interface_14155E1D0_2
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
    virtual bool vf11();
};
struct Interface_14155E1D0_3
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
    virtual void vf21(void*);
};
struct Interface_14155E1D0_4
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
    virtual void vf23(void*);
};
struct Interface_14155E1D0_5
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
    virtual void vf25(void*);
};
struct Interface_14155E1D0_6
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
    virtual void vf27(void*);
};
struct Interface_14155E1D0_7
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
    virtual void vf29(void*);
};
struct Interface_14155E1D0_8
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
    virtual void vf31(void*);
};
struct Interface_14155E1D0_9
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
    virtual void vf33(void*);
};
struct Interface_14155E1D0_10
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
    virtual void vf35(void*);
};
struct Interface_14155E1D0_11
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
    virtual void vf37(void*);
};
struct Interface_14155E1D0_12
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
    virtual void vf39(void*);
};
struct Interface_14155E1D0_13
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
    virtual void vf41(void*);
};
struct Interface_14155E1D0_14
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
    virtual void vf43(void*);
};
struct Interface_14155E1D0_15
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
};
struct Interface_14155E1D0_16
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
    virtual void vf104(void*);
};

extern char g_000000014AADF320[];   // 0x000000014AADF320
extern int g_000000014AADF338;   // 0x000000014AADF338
void sub_000000014155D540();   // 0x000000014155D540
void sub_000000014155DD00();   // 0x000000014155DD00
float sub_000000014155E010(void*, float);   // 0x000000014155E010
bool sub_000000014155F3B0(void*, void*);   // 0x000000014155F3B0
void* sub_0000000141560360(void*);   // 0x0000000141560360
void* sub_0000000141560B00(Object_141560B00*);   // 0x0000000141560B00
void sub_0000000141560C50(void*);   // 0x0000000141560C50
void sub_0000000141560CB0(void*);   // 0x0000000141560CB0
void* sub_0000000141560DD0(void*, void*);   // 0x0000000141560DD0
void* sub_0000000141561110(void*);   // 0x0000000141561110
void* sub_00000001415616B0(void*, void*);   // 0x00000001415616B0
bool sub_00000001415621F0(void*);   // 0x00000001415621F0
void sub_0000000141562C60(void*, int, int, void*);   // 0x0000000141562C60
void sub_0000000141562D80();   // 0x0000000141562D80
void* sub_0000000141562DD0(unsigned int, int, void*);   // 0x0000000141562DD0
void* sub_0000000141562E60(void*, int, int, void*);   // 0x0000000141562E60
float sub_0000000141562F00(void*, int, void*);   // 0x0000000141562F00
bool sub_0000000141562F50();   // 0x0000000141562F50
void sub_0000000141562F70(void*);   // 0x0000000141562F70
bool OpenSoundFileStream(void**, void*, void*);   // 0x0000000141562F80
unsigned char CloseSoundFileStream(Object_141563080_1*);   // 0x0000000141563080
unsigned char ReadSoundFileStream(Object_141563110_1*, void*, unsigned int, Object_141563110_2*);   // 0x0000000141563110
unsigned char SeekSoundFileStream(Object_1415631F0_1*, unsigned int);   // 0x00000001415631F0
unsigned char FileSizeStream(Object_1415632A0_1*, Object_1415632A0_2*);   // 0x00000001415632A0
namespace D2Sound { namespace FilesystemCallbacks { 
void OpenSoundFileSample(void*, void*, void*);   // 0x0000000141563370
}}
unsigned char CloseSoundFileSample(Object_1415635F0_1*);   // 0x00000001415635F0
unsigned char ReadSoundFileSample(Object_141563720_1*, void*, int, Object_141563720_2*);   // 0x0000000141563720
unsigned char SeekSoundFileSample(Object_141563930_1*, int);   // 0x0000000141563930
unsigned char FileSizeSample(Object_141563AB0_1*, Object_141563AB0_3*);   // 0x0000000141563AB0
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_000000014402FE10();   // 0x000000014402FE10
bool sub_000000014402FE90(Object_14402FE90*, int, void*, void*, void*);   // 0x000000014402FE90

struct Interface_14155E1D0_99 { virtual void vf0(); virtual void vf1(); virtual void vf2(Object_14155E1D0_4); };
struct Own1_14155E1D0
{
    ~Own1_14155E1D0();   // 0x0000000141560C50
    Object_14155E1D0_7 v;
};

// 0x000000014155E1D0
bool sub_000000014155E1D0(unsigned char nArg1)
{
    sub_000000014155D540();
    bool success = 0;
    sub_0000000141562D80();
    void* pLocal2 = sub_000000014402FE10();
    success = sub_000000014402FE90((Object_14402FE90*)pLocal2, 2, (void*)sub_0000000141562DD0, (void*)sub_0000000141562E60, (void*)sub_0000000141562F00);
    void* pLocal3 = sub_000000014402FE10();
    Object_14155E1D0 tLocal4;
    sub_0000000141560DD0(g_000000014AADF320, sub_00000001415616B0(pLocal3, &tLocal4));
    sub_0000000141560CB0(&tLocal4);
    success = success && sub_000000014155F3B0(g_000000014AADF320, 0);
    if (!success)
    {
        LogWrite("Audio", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2Sound.cpp", 272, "Failed to initialize audio system. Enabling -nosound.");
        g_000000014AADF338 = 1;
        return false;
    }
    void* pLocal5 = sub_0000000141561110(g_000000014AADF320);
    success = ((Interface_14155E1D0*)pLocal5)->vf117((void*)sub_0000000141562C60);
#line 279 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2Sound.cpp"
    D2_ASSERT_TEXT(success, "success");
    Object_14155E1D0_1 tLocal6;
    sub_0000000141560B00((Object_141560B00*)(&tLocal6));
    tLocal6.n00 = -1;
    tLocal6.n04 = -1;
    tLocal6.n08 = -1;
    tLocal6.n0C = -1;
    tLocal6.n10 = -1;
    tLocal6.n14 = -1;
    tLocal6.n18 = -1;
    tLocal6.n1C = -1;
    Object_14155E1D0_3* pLocal7 = (Object_14155E1D0_3*)sub_0000000141561110(g_000000014AADF320);
    Object_14155E1D0_4 tLocal9;
    ((Interface_14155E1D0_99*)pLocal7)->vf2(tLocal9 = *(Object_14155E1D0_4*)(&tLocal6));
    Own1_14155E1D0 tLocal11;
    sub_0000000141560360(&tLocal11.v);
    void* pLocal12 = sub_0000000141561110(g_000000014AADF320);
    ((Interface_14155E1D0_1*)pLocal12)->vf6(&tLocal11.v);
    if (sub_00000001415621F0(&tLocal11.v))
    {
        g_000000014AADF338 = 2;
        LogWrite("Audio", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2Sound.cpp", 310, "System has no audio devices. Enabling -nosound.");
        return false;
    }
    void* pLocal14 = sub_0000000141561110(g_000000014AADF320);
    success = ((Interface_14155E1D0_2*)pLocal14)->vf11();
#line 316 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2Sound.cpp"
    if (!BC_VERIFY_VALUE(success, "success"))
    {
        g_000000014AADF338 = 3;
        LogWrite("Audio", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2Sound.cpp", 319, "Failed to initialize audio device. Enabling -nosound.");
        return false;
    }
    void* pLocal16 = sub_0000000141561110(g_000000014AADF320);
    ((Interface_14155E1D0_3*)pLocal16)->vf21((void*)OpenSoundFileStream);
    void* pLocal17 = sub_0000000141561110(g_000000014AADF320);
    ((Interface_14155E1D0_4*)pLocal17)->vf23((void*)CloseSoundFileStream);
    void* pLocal18 = sub_0000000141561110(g_000000014AADF320);
    ((Interface_14155E1D0_5*)pLocal18)->vf25((void*)ReadSoundFileStream);
    void* pLocal19 = sub_0000000141561110(g_000000014AADF320);
    ((Interface_14155E1D0_6*)pLocal19)->vf27((void*)SeekSoundFileStream);
    void* pLocal20 = sub_0000000141561110(g_000000014AADF320);
    ((Interface_14155E1D0_7*)pLocal20)->vf29((void*)sub_0000000141562F70);
    void* pLocal21 = sub_0000000141561110(g_000000014AADF320);
    ((Interface_14155E1D0_8*)pLocal21)->vf31((void*)FileSizeStream);
    void* pLocal22 = sub_0000000141561110(g_000000014AADF320);
    ((Interface_14155E1D0_9*)pLocal22)->vf33((void*)D2Sound::FilesystemCallbacks::OpenSoundFileSample);
    void* pLocal23 = sub_0000000141561110(g_000000014AADF320);
    ((Interface_14155E1D0_10*)pLocal23)->vf35((void*)CloseSoundFileSample);
    void* pLocal24 = sub_0000000141561110(g_000000014AADF320);
    ((Interface_14155E1D0_11*)pLocal24)->vf37((void*)ReadSoundFileSample);
    void* pLocal25 = sub_0000000141561110(g_000000014AADF320);
    ((Interface_14155E1D0_12*)pLocal25)->vf39((void*)SeekSoundFileSample);
    void* pLocal26 = sub_0000000141561110(g_000000014AADF320);
    ((Interface_14155E1D0_13*)pLocal26)->vf41((void*)sub_0000000141562F70);
    void* pLocal27 = sub_0000000141561110(g_000000014AADF320);
    ((Interface_14155E1D0_14*)pLocal27)->vf43((void*)FileSizeSample);
    void* pLocal28 = sub_0000000141561110(g_000000014AADF320);
    ((Interface_14155E1D0_15*)pLocal28)->vf7((void*)sub_0000000141562F50);
    void* pLocal29 = sub_0000000141561110(g_000000014AADF320);
    ((Interface_14155E1D0_16*)pLocal29)->vf104((void*)sub_000000014155E010);
    sub_000000014155DD00();
    DebugTrace("D2Sound initialized!");
    return true;
}
