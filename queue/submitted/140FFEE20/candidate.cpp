// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char n00;
    char aUnknown01[3];
    char n04;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2ClientGlobalsStrc;
struct D2DynamicPathStrc;
struct Object_14033A3B0;
struct Object_14037A790;
struct Object_14049AC60;
struct Object_140FFCDC0;
struct Object_14101ABE0;
struct Object_14101D360;
struct Object_141024AF0;
struct Object_1414609D0;
struct Object_141986540;
struct Object_142B7C3F0;
struct Object_142B816B0;
struct Object_142B95430;
struct Object_142B95430_2;
struct Object_142DA2DF0;
struct Object_142EF3F70_1;
struct Object_142EF4000_1;
struct Object_142EF7370_2;
struct Object_142F034F0_1;
struct Object_14327C2D0;
struct Object_143EC65B0;
struct Object_143EC6D90;
struct RenderGraph;
struct ThrottledDestroyQueue;
struct Object_140FFEE20;
struct Object_140FFEE20_1;
struct Object_140FFEE20_2;
struct Object_140FFEE20_3;
struct Object_140FFEE20_4;
struct Object_140FFEE20_5;
struct Object_140FFEE20_6;
struct Object_140FFEE20_7;
struct Object_140FFEE20_3;
struct Object_140FFEE20_3;
struct Object_140FFEE20_10;
struct Object_140FFEE20_11;
struct Object_140FFEE20_12;
struct Object_140FFEE20_13;
struct Object_140FFEE20_14;
struct Object_140FFEE20_15;
struct Object_140FFEE20_16;
struct Object_140FFEE20_17;
struct Object_140FFEE20_18;
struct Object_140FFEE20_19;
struct Object_140FFEE20_20;
struct Object_140FFEE20_21;
struct Object_140FFEE20_22;
struct Object_140FFEE20_23;
struct Object_140FFEE20_24;
struct Object_140FFEE20_25;
struct Object_140FFEE20_26;
struct Object_140FFEE20_27;
struct Object_140FFEE20_28;
struct Object_140FFEE20_29;
struct Object_140FFEE20_30;
struct Object_140FFEE20_31;
struct Object_140FFEE20_32;
struct Object_140FFEE20_33;
struct Object_140FFEE20_34;
struct Object_140FFEE20_35;
struct Object_140FFEE20_36;
struct Object_140FFEE20_37;
struct Object_14037A790
{
    Object_14037A790(void*, void*);   // 0x000000014037A790
    Object_14037A790(const Object_14037A790&);
    void* _unk0x00[1];
};
struct Object_140FFEE20
{
    void* _unk0x00[2];
};
struct Object_140FFEE20_1
{
    void* p00;                          // 0x00
};
struct Object_140FFEE20_2
{
    void* _unk0x00[2];
};
struct Object_140FFEE20_3
{
    void* _unk0x00[4];
};
struct Object_140FFEE20_4
{
    void* _unk0x00[4];
};
struct Object_140FFEE20_5
{
    void* p00;                          // 0x00
};
struct Object_140FFEE20_6
{
    void* p00;                          // 0x00
    char _unk0x08[0xC0];
    void* pC8;                          // 0xC8
    char _unk0xD0[0x10];
};
struct Object_140FFEE20_7
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_140FFEE20_10
{
    void* _unk0x00[2];
};
struct Object_140FFEE20_11
{
    void* _unk0x00[2];
};
struct Object_140FFEE20_12
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_140FFEE20_13
{
    void* _unk0x00[2];
};
struct Object_140FFEE20_14
{
    void* _unk0x00[2];
};
struct Object_140FFEE20_15
{
    void* _unk0x00[2];
};
struct Object_140FFEE20_16
{
    void* _unk0x00[2];
};
struct Object_140FFEE20_17
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140FFEE20_18
{
    void* p00;                          // 0x00
};
struct Object_140FFEE20_19
{
    void* _unk0x00[2];
};
struct Object_140FFEE20_20
{
    char _unk0x00[0x18];
    unsigned int n18;                   // 0x18
    char _unk0x1C[0x4];
    unsigned int n20;                   // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    char _unk0x38[0x98];
    void* pD0;                          // 0xD0
    void* pD8;                          // 0xD8
};
struct Object_140FFEE20_21
{
    void* p00;                          // 0x00
};
struct Object_140FFEE20_22
{
    void* _unk0x00[2];
};
struct Object_140FFEE20_23
{
    void* p00;                          // 0x00
};
struct Object_140FFEE20_24
{
    void* p00;                          // 0x00
};
struct Object_140FFEE20_25
{
    void* _unk0x00[2];
};
struct Object_140FFEE20_26
{
    void* p00;                          // 0x00
};
struct Object_140FFEE20_27
{
    void* _unk0x00[2];
};
struct Object_140FFEE20_28
{
    void* p00;                          // 0x00
};
struct Object_140FFEE20_29
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xAF];
    unsigned char nD8;                  // 0xD8
};
struct Object_140FFEE20_30
{
    long long _unk0x00[1];
};
struct Object_140FFEE20_31
{
    void* _unk0x00[2];
};
struct Object_140FFEE20_32
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};
struct Object_140FFEE20_33
{
    void* _unk0x00[2];
};
struct Object_140FFEE20_34
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140FFEE20_35
{
    void* p00;                          // 0x00
};
struct Object_140FFEE20_36
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_140FFEE20_37
{
    void* _unk0x00[2];
};
struct Interface_140FFEE20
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
    virtual bool vf42(void*, void*);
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
    virtual void* vf103(void*, void*);
};
struct Interface_140FFEE20_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(void*);
};
struct Interface_140FFEE20_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, void*);
    virtual void vf3();
    virtual void vf4(void*, void*);
    virtual void* vf5(void*);
};
struct Interface_140FFEE20_3
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, void*);
    virtual void vf3(void*);
    virtual void vf4(void*, void*);
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void* vf9(void*, void*);
};
struct Interface_140FFEE20_4
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void* vf5(void*);
};

extern unsigned char g_0000000145DA0B27;   // 0x0000000145DA0B27
extern void* g_0000000145DB7C08;   // 0x0000000145DB7C08
extern char g_0000000145DD0BA8[];   // 0x0000000145DD0BA8
extern char g_0000000145DD0BD0[];   // 0x0000000145DD0BD0
extern char g_0000000145DD0BF8[];   // 0x0000000145DD0BF8
extern char g_0000000145DD0C20[];   // 0x0000000145DD0C20
extern char g_0000000145DD0C48[];   // 0x0000000145DD0C48
extern char g_0000000145DD0C70[];   // 0x0000000145DD0C70
extern char g_0000000145DD0C98[];   // 0x0000000145DD0C98
extern char g_0000000145DD0CC0[];   // 0x0000000145DD0CC0
extern char g_0000000145DD0D90[];   // 0x0000000145DD0D90
extern char g_0000000145DD0E38[];   // 0x0000000145DD0E38
extern char g_0000000145DD0EC8[];   // 0x0000000145DD0EC8
extern char g_0000000145DD0F28[];   // 0x0000000145DD0F28
extern char g_0000000145DD0F50[];   // 0x0000000145DD0F50
extern unsigned char g_0000000149E88922;   // 0x0000000149E88922
extern void* g_000000014A8ED340;   // 0x000000014A8ED340
extern void* g_000000014A96B750;   // 0x000000014A96B750
extern void* g_000000014A96B770;   // 0x000000014A96B770
extern float g_000000014A9EA030;   // 0x000000014A9EA030
extern unsigned char g_000000014A9EA040;   // 0x000000014A9EA040
extern unsigned char g_000000014AFC50A8;   // 0x000000014AFC50A8
extern Object_140FFCDC0* g_000000014AFC50B8;   // 0x000000014AFC50B8
extern void* g_000000014AFC50C0;   // 0x000000014AFC50C0
extern void* g_000000014AFC50D8;   // 0x000000014AFC50D8
extern char g_000000014AFC50E0[];   // 0x000000014AFC50E0
extern void* g_000000014AFC50E8;   // 0x000000014AFC50E8
extern char g_000000014AFC50F0[];   // 0x000000014AFC50F0
extern void* g_000000014AFC50F8;   // 0x000000014AFC50F8
extern void* g_000000014AFC5100;   // 0x000000014AFC5100
extern void* g_000000014AFC5108;   // 0x000000014AFC5108
extern unsigned char g_000000014AFC5140;   // 0x000000014AFC5140
extern Object_142EF7370_2 g_000000014AFC5148[];   // 0x000000014AFC5148
extern unsigned int g_000000014AFC53E8;   // 0x000000014AFC53E8
extern unsigned int g_000000014AFC53EC;   // 0x000000014AFC53EC
extern char g_000000014AFC53F0[];   // 0x000000014AFC53F0
extern char g_000000014AFC64B0[];   // 0x000000014AFC64B0
extern char g_000000014AFC64B8[];   // 0x000000014AFC64B8
extern char g_000000014AFC6510[];   // 0x000000014AFC6510
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_00000001403AAEF0(void*);   // 0x00000001403AAEF0
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void sub_000000014049AC60(Object_14049AC60*);   // 0x000000014049AC60
void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
void sub_000000014056C140();   // 0x000000014056C140
void* sub_00000001405CF710();   // 0x00000001405CF710
void sub_00000001405CF7D0(void*, unsigned char);   // 0x00000001405CF7D0
void sub_0000000140602410();   // 0x0000000140602410
void sub_000000014065DD40(unsigned char*);   // 0x000000014065DD40
void* sub_00000001406806E0();   // 0x00000001406806E0
void sub_00000001406C3420();   // 0x00000001406C3420
bool sub_0000000140FFCCB0();   // 0x0000000140FFCCB0
void D2HDFilterReconstruction();   // 0x0000000141004350
void sub_0000000141004430();   // 0x0000000141004430
void D2HDRender();   // 0x0000000141004580
void sub_0000000141004750();   // 0x0000000141004750
void D2HDDebugToolsRender();   // 0x0000000141004780
bool sub_0000000141009010();   // 0x0000000141009010
void sub_0000000141009080();   // 0x0000000141009080
void sub_0000000141009690();   // 0x0000000141009690
void CapFPS(Object_14037A790);   // 0x000000014100BA20
// iblis: differs an object is passed by value
bool sub_0000000141013CA0(D2AssertSite*, const char*, const void*, const void*);   // 0x0000000141013CA0
// iblis: differs the variables are handed on by their address
bool sub_0000000141013E30(D2AssertSite*, const char*, const void*, const void*);   // 0x0000000141013E30
// iblis: differs the variables are handed on by their address
bool sub_0000000141013FC0(D2AssertSite*, const char*, const void*, const void*);   // 0x0000000141013FC0
// iblis: differs the variables are handed on by their address
void* sub_00000001410190C0(void*);   // 0x00000001410190C0
void* sub_0000000141019150(void*);   // 0x0000000141019150
void* sub_000000014101ABE0(Object_14101ABE0*, void*, unsigned char);   // 0x000000014101ABE0
void* sub_000000014101AC30(void*, void*, unsigned char);   // 0x000000014101AC30
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void sub_000000014101E2A0(void*);   // 0x000000014101E2A0
void* sub_000000014101F9C0(void*);   // 0x000000014101F9C0
void* sub_0000000141024630(void*);   // 0x0000000141024630
void* sub_00000001410246B0(void*);   // 0x00000001410246B0
void* sub_00000001410246D0(void*);   // 0x00000001410246D0
void* sub_00000001410246F0();   // 0x00000001410246F0
void* sub_0000000141024700();   // 0x0000000141024700
void* sub_0000000141024790();   // 0x0000000141024790
long long sub_0000000141024820(char*);   // 0x0000000141024820
void* sub_0000000141024AF0(Object_141024AF0*);   // 0x0000000141024AF0
void sub_0000000141024D20(void*, float);   // 0x0000000141024D20
void sub_0000000141024E30(void*, void*);   // 0x0000000141024E30
bool sub_00000001410251D0(void*);   // 0x00000001410251D0
void* sub_0000000141028530(void*);   // 0x0000000141028530
void* sub_00000001410299F0(void*);   // 0x00000001410299F0
void sub_000000014102B350(void*);   // 0x000000014102B350
void sub_0000000141458FA0();   // 0x0000000141458FA0
void sub_000000014145D420(void*);   // 0x000000014145D420
void sub_00000001414609D0(Object_1414609D0*);   // 0x00000001414609D0
void sub_00000001415688C0();   // 0x00000001415688C0
void sub_0000000141569B50();   // 0x0000000141569B50
void sub_0000000141569D80();   // 0x0000000141569D80
void sub_0000000141590EE0();   // 0x0000000141590EE0
int sub_00000001416D4F40();   // 0x00000001416D4F40
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F73F0(void*);   // 0x00000001416F73F0
void* sub_00000001419855E0();   // 0x00000001419855E0
void sub_0000000141986540(Object_141986540*);   // 0x0000000141986540
void sub_000000014199C170();   // 0x000000014199C170
int sub_00000001419E3D10(D2DynamicPathStrc*);   // 0x00000001419E3D10
void sub_0000000142AE44C0();   // 0x0000000142AE44C0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142B7BE00(void*);   // 0x0000000142B7BE00
void sub_0000000142B7C3F0(Object_142B95430_2*, Object_142B7C3F0*, void*, unsigned char, void*, Object_142B95430*);   // 0x0000000142B7C3F0
void sub_0000000142B816B0(Object_142B816B0*);   // 0x0000000142B816B0
int sub_0000000142D578D0();   // 0x0000000142D578D0
void* sub_0000000142D9F710();   // 0x0000000142D9F710
float sub_0000000142DA2DF0(Object_142DA2DF0*);   // 0x0000000142DA2DF0
void** sub_0000000142E707A0(void**);   // 0x0000000142E707A0
void sub_0000000142E71590(void*, void*);   // 0x0000000142E71590
void sub_0000000142E715E0(void*, void*);   // 0x0000000142E715E0
void sub_0000000142E71640(void*, void*);   // 0x0000000142E71640
void NewFrame(ThrottledDestroyQueue*);   // 0x0000000142EBFB30
void sub_0000000142EF3F70(Object_142EF3F70_1*);   // 0x0000000142EF3F70
void* sub_0000000142EF4000(Object_142EF4000_1*, void*);   // 0x0000000142EF4000
void Submit(Object_142F034F0_1*, void*, void*);   // 0x0000000142F034F0
void* sub_0000000142F03E60(RenderGraph*, int, unsigned char);   // 0x0000000142F03E60
void sub_000000014327C2D0(Object_14327C2D0*);   // 0x000000014327C2D0
void* sub_00000001433C7A40(void*);   // 0x00000001433C7A40
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143C5C600();   // 0x0000000143C5C600
void sub_0000000143EC65B0(Object_143EC65B0*);   // 0x0000000143EC65B0
void* sub_0000000143EC6D40();   // 0x0000000143EC6D40
int sub_0000000143EC6D90(Object_143EC6D90*);   // 0x0000000143EC6D90

// 0x0000000140FFEE20
int PrismBlit()
{
    Object_140FFEE20 tLocal2;
    ZoneScoped((Object_14033A3B0*)(&tLocal2), g_0000000145DD0BA8, 1);
    void* pLocal3 = sub_0000000142B78350();
    void* pLocal4 = sub_0000000141024AF0((Object_141024AF0*)pLocal3);
    sub_0000000142E71590(&g_000000014AFC50A8, ((Object_140FFEE20_1*)sub_0000000142F03E60((RenderGraph*)pLocal4, 0, 1))->p00);
    sub_0000000141009080();
    D2HDFilterReconstruction();
    sub_0000000141004430();
    D2HDRender();
    sub_0000000142E715E0(&g_000000014AFC50A8, ((Object_140FFEE20_1*)sub_0000000142F03E60((RenderGraph*)pLocal4, 1, 1))->p00);
    if (!g_0000000149E88922 && sub_0000000141009010())
    {
        D2HDDebugToolsRender();
    }
    if (!g_000000014AFC5140)
    {
        Object_140FFEE20_2 tLocal5;
        ZoneScoped((Object_14033A3B0*)(&tLocal5), g_0000000145DD0BD0, 1);
        void* pLocal6;
        sub_00000001403EF270(&pLocal6);
        Object_140FFEE20_4 tLocal7;
        *(Object_140FFEE20_3*)(&g_000000014A96B770) = *(Object_140FFEE20_3*)((Interface_140FFEE20*)g_000000014AFC50B8)->vf103(&tLocal7, g_000000014AFC5108);
        void* pLocal8;
        sub_00000001403EF270(&pLocal8);
        void* pLocal10;
        void* pLocal9 = ((Object_140FFEE20_5*)sub_00000001404ED0E0(&pLocal10, &pLocal8, &pLocal6))->p00;
        ((Object_140FFEE20_6*)g_000000014AFC5148)[g_000000014AFC53E8].pC8 = pLocal9;
        sub_000000014033AAB0(&tLocal5);
    }
    void* pLocal11 = sub_0000000142F03E60((RenderGraph*)pLocal4, 1, 1);
    Object_140FFEE20_7 tLocal12;
    tLocal12.f00 = g_000000014A9EA030;
    tLocal12.f04 = sub_0000000140FFCCB0() ? 1.0f : 0.0f;
    unsigned char nLocal13;
    if (sub_00000001419E3D10((D2DynamicPathStrc*)g_000000014A8ED340))
    {
        nLocal13 = 1;
    }
    else
    {
        nLocal13 = 0;
    }
    void* pLocal14 = g_000000014A96B750;
    Object_140FFEE20_3 tLocal15;
    tLocal15 = *(Object_140FFEE20_3*)(&g_000000014A96B770);
    Object_140FFEE20_3 tLocal16;
    tLocal16 = tLocal15;
    sub_0000000142B7C3F0((Object_142B95430_2*)pLocal3, (Object_142B7C3F0*)(&tLocal16), pLocal14, nLocal13, &tLocal12, (Object_142B95430*)pLocal11);
    sub_0000000142B816B0((Object_142B816B0*)pLocal3);
    if (!g_0000000149E88922 && sub_0000000141009010())
    {
        Object_140FFEE20_10 tLocal17;
        ZoneScoped((Object_14033A3B0*)(&tLocal17), g_0000000145DD0BF8, 1);
        sub_0000000141004750();
        g_000000014A9EA040 = 1;
        sub_00000001416D4F40();
        g_000000014A9EA040 = 0;
        Object_140FFEE20_11 tLocal18;
        ZoneScoped((Object_14033A3B0*)(&tLocal18), g_0000000145DD0C20, 1);
        sub_00000001406C3420();
        sub_0000000140602410();
        sub_00000001415688C0();
        sub_0000000141569B50();
        sub_0000000141569D80();
        sub_000000014065DD40((unsigned char*)sub_00000001406806E0());
        sub_0000000141986540((Object_141986540*)sub_00000001419855E0());
        sub_0000000142AE44C0();
        void* pLocal19 = sub_00000001405CF710();
        unsigned char nLocal20 = ((Object_140FFEE20_12*)GetGlobalInitParams())->n9CF;
        sub_00000001405CF7D0(pLocal19, nLocal20);
        sub_0000000141590EE0();
        sub_000000014199C170();
        sub_0000000143EC6D90((Object_143EC6D90*)sub_0000000143EC6D40());
        sub_0000000143C5C600();
        sub_0000000143EC65B0((Object_143EC65B0*)sub_00000001410246F0());
        sub_000000014145D420(sub_0000000141024700());
        sub_00000001414609D0((Object_1414609D0*)sub_0000000141024790());
        sub_000000014033AAB0(&tLocal18);
        sub_000000014056C140();
        sub_0000000141458FA0();
        sub_000000014033AAB0(&tLocal17);
    }
    sub_0000000141009690();
    sub_0000000142E71640(&g_000000014AFC50A8, ((Object_140FFEE20_1*)sub_0000000142F03E60((RenderGraph*)pLocal4, 1, 1))->p00);
    Object_140FFEE20_13 tLocal21;
    sub_000000014101ABE0((Object_14101ABE0*)(&tLocal21), g_000000014AFC64B0, g_0000000145DA0B27);
    Object_140FFEE20_14 tLocal22;
    ZoneScoped((Object_14033A3B0*)(&tLocal22), g_0000000145DD0C48, 1);
    sub_000000014049AC60((Object_14049AC60*)(&tLocal21));
    sub_000000014033AAB0(&tLocal22);
    Object_140FFEE20_15 tLocal23;
    sub_000000014101AC30(&tLocal23, g_000000014AFC6510, g_0000000145DA0B27);
    Object_140FFEE20_16 tLocal24;
    ZoneScoped((Object_14033A3B0*)(&tLocal24), g_0000000145DD0C70, 1);
    sub_000000014102B350(&tLocal23);
    sub_000000014033AAB0(&tLocal24);
    void* pLocal25 = g_000000014AFC64B8;
    Object_140FFEE20_17* pLocal26 = (Object_140FFEE20_17*)sub_0000000141028530(pLocal25);
    void* pLocal27 = sub_00000001410299F0(pLocal25);
    for (; pLocal26 != pLocal27; pLocal26 = (Object_140FFEE20_17*)(&pLocal26->n08))
    {
        void* pLocal28 = pLocal26->p00;
        Object_140FFEE20_18* pLocal29 = (Object_140FFEE20_18*)sub_0000000142E707A0((void**)pLocal28);
        void* pLocal30 = pLocal29->p00;
        void* pLocal31;
        sub_0000000142EF4000((Object_142EF4000_1*)pLocal30, &pLocal31);
        void* pLocal32 = (void*)sub_0000000141024820((char*)(&g_000000014AFC50A8));
        ((Interface_140FFEE20_1*)pLocal32)->vf8(sub_0000000141024630(pLocal29->p00));
    }
    Object_140FFEE20_19 tLocal33;
    ZoneScoped((Object_14033A3B0*)(&tLocal33), g_0000000145DD0C98, 1);
    void* pLocal34 = sub_000000014101F9C0(g_000000014AFC50F0);
    ((Interface_140FFEE20_2*)g_000000014AFC5100)->vf2(g_000000014AFC50F8, pLocal34);
    ((Interface_140FFEE20_3*)g_000000014AFC50C0)->vf4(g_000000014AFC50F8, pLocal34);
    sub_000000014033AAB0(&tLocal33);
    void* pLocal35 = sub_00000001410246D0(&g_000000014AFC50A8);
    void* pLocal36 = sub_00000001410246B0(&g_000000014AFC50A8);
    Submit((Object_142F034F0_1*)pLocal4, pLocal36, pLocal35);
    void* pLocal37 = sub_000000014101F9C0(g_000000014AFC50E0);
    ((Interface_140FFEE20_3*)g_000000014AFC50C0)->vf2(g_000000014AFC50E8, pLocal37);
    ((Interface_140FFEE20_2*)g_000000014AFC5100)->vf4(g_000000014AFC50E8, pLocal37);
    ((Interface_140FFEE20_3*)g_000000014AFC50C0)->vf3(((Object_140FFEE20_6*)g_000000014AFC5148)[g_000000014AFC53E8].p00);
    Object_140FFEE20_29* pLocal38 = (Object_140FFEE20_29*)((Object_140FFEE20_6*)g_000000014AFC5148 + g_000000014AFC53EC);
    Object_140FFEE20_20* pLocal39 = (Object_140FFEE20_20*)((Object_140FFEE20_6*)g_000000014AFC5148 + g_000000014AFC53E8);
    sub_0000000141024E30((void*)"DrawCalls", (void*)(unsigned long long)pLocal39->n18);
    sub_0000000141024E30((void*)"TerrainBinUpdates", (void*)(long long)sub_0000000142D578D0());
    sub_0000000141024E30((void*)"Skeleton Components", sub_0000000141019150(sub_00000001416F73F0(EntitySystem::GetInstance())));
    sub_0000000141024E30((void*)"Skeletal Animation Components", sub_00000001410190C0(sub_00000001416F73F0(EntitySystem::GetInstance())));
    sub_0000000141024E30((void*)"Particle Count", (void*)(unsigned long long)pLocal39->n20);
    sub_0000000141024D20((void*)"Particle LOD", sub_0000000142DA2DF0((Object_142DA2DF0*)sub_0000000142D9F710()));
    void* pLocal40;
    sub_00000001403EF270(&pLocal40);
    Object_140FFEE20_21 tLocal41;
    sub_000000014101D360((Object_14101D360*)(&tLocal41), 0);
    Object_140FFEE20_22 tLocal42;
    ZoneScoped((Object_14033A3B0*)(&tLocal42), g_0000000145DD0CC0, 1);
    void* pLocal43;
    tLocal41.p00 = ((Object_140FFEE20_23*)((Interface_140FFEE20_2*)g_000000014AFC5100)->vf5(&pLocal43))->p00;
    sub_000000014033AAB0(&tLocal42);
    if (!sub_00000001410251D0(&tLocal41))
    {
        void* pLocal45;
        void* pLocal44 = &pLocal45;
        LogWrite("Render", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp", 0x825, "Copy queue flush failed: %s [%d]", sub_00000001433C7A40(((Object_140FFEE20_24*)sub_000000014101D360((Object_14101D360*)pLocal44, *(unsigned char*)((char*)&tLocal41 + 0)))->p00), *(int*)((char*)&tLocal41 + 4));
    }
#line 2087 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp"
    BC_ASSERT_HAND(sub_00000001410251D0(&tLocal41), (&c0 = *(const Reported*)(&tLocal41)), "result.Succeeded()", "\"Copy queue flush failed\"", sub_0000000141013CA0, "Copy queue flush failed", &c0.n04, &c0.n00);
    Object_140FFEE20_25 tLocal46;
    ZoneScoped((Object_14033A3B0*)(&tLocal46), g_0000000145DD0D90, 1);
    void* pLocal47;
    tLocal41.p00 = ((Object_140FFEE20_26*)((Interface_140FFEE20_4*)g_000000014AFC50D8)->vf5(&pLocal47))->p00;
    sub_000000014033AAB0(&tLocal46);
    if (!sub_00000001410251D0(&tLocal41))
    {
        void* pLocal49;
        void* pLocal48 = &pLocal49;
        LogWrite("Render", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp", 0x832, "Compute queue flush failed: %s [%d]", sub_00000001433C7A40(((Object_140FFEE20_24*)sub_000000014101D360((Object_14101D360*)pLocal48, *(unsigned char*)((char*)&tLocal41 + 0)))->p00), *(int*)((char*)&tLocal41 + 4));
    }
#line 2100 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp"
    BC_ASSERT_HAND(sub_00000001410251D0(&tLocal41), (&c0 = *(const Reported*)(&tLocal41)), "result.Succeeded()", "\"Compute queue flush failed\"", sub_0000000141013E30, "Compute queue flush failed", &c0.n04, &c0.n00);
    Object_140FFEE20_27 tLocal50;
    ZoneScoped((Object_14033A3B0*)(&tLocal50), g_0000000145DD0E38, 1);
    void* pLocal51;
    tLocal41.p00 = ((Object_140FFEE20_28*)((Interface_140FFEE20_3*)g_000000014AFC50C0)->vf9(&pLocal51, g_000000014AFC5108))->p00;
    sub_000000014033AAB0(&tLocal50);
    if (!sub_00000001410251D0(&tLocal41))
    {
        void* pLocal53;
        void* pLocal52 = &pLocal53;
        LogWrite("Render", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp", 0x83E, "Present failed: %s [%d]", sub_00000001433C7A40(((Object_140FFEE20_24*)sub_000000014101D360((Object_14101D360*)pLocal52, *(unsigned char*)((char*)&tLocal41 + 0)))->p00), *(int*)((char*)&tLocal41 + 4));
    }
#line 2112 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp"
    BC_ASSERT_HAND(sub_00000001410251D0(&tLocal41), (&c0 = *(const Reported*)(&tLocal41)), "result.Succeeded()", "\"Present failed\"", sub_0000000141013FC0, "Present failed", &c0.n04, &c0.n00);
    void* pLocal54;
    sub_00000001403EF270(&pLocal54);
    pLocal39->p28 = pLocal54;
    void* pLocal55;
    *(Object_140FFEE20_30*)&pLocal39->p30 = *(Object_140FFEE20_30*)&((Object_140FFEE20_5*)sub_00000001404ED0E0(&pLocal55, &pLocal54, &pLocal38->n28))->p00;
    CapFPS(Object_14037A790(&pLocal39->p30, &pLocal38->nD8));
    void* pLocal56;
    sub_00000001403EF270(&pLocal56);
    void* pLocal57;
    *(Object_140FFEE20_30*)&pLocal39->pD0 = *(Object_140FFEE20_30*)&((Object_140FFEE20_5*)sub_00000001404ED0E0(&pLocal57, &pLocal54, &pLocal40))->p00;
    void* pLocal58;
    *(Object_140FFEE20_30*)&pLocal39->pD8 = *(Object_140FFEE20_30*)&((Object_140FFEE20_5*)sub_00000001404ED0E0(&pLocal58, &pLocal56, &pLocal54))->p00;
    unsigned int nLocal59 = g_000000014AFC53E8;
    nLocal59 = (nLocal59 + 1) % 3;
    void* pLocal60 = ((Object_140FFEE20_6*)g_000000014AFC5148)[nLocal59].p00;
    Object_140FFEE20_32* pLocal61 = (Object_140FFEE20_32*)((Object_140FFEE20_6*)g_000000014AFC5148 + g_000000014AFC53E8);
    void* pLocal62;
    sub_00000001403EF270(&pLocal62);
    Object_140FFEE20_31 tLocal63;
    ZoneScoped((Object_14033A3B0*)(&tLocal63), g_0000000145DD0EC8, 1);
    ((Interface_140FFEE20_3*)g_000000014AFC50C0)->vf4(g_000000014AFC50E8, pLocal37);
#line 2139 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2Prism.cpp"
    BC_VERIFY_TEXT(((Interface_140FFEE20*)g_000000014AFC50B8)->vf42(pLocal60, g_0000000145DB7C08), "pc.device->WaitForFence(fence)");
    sub_000000014033AAB0(&tLocal63);
    void* pLocal64;
    sub_00000001403EF270(&pLocal64);
    void* pLocal65;
    *(Object_140FFEE20_30*)&pLocal61->p38 = *(Object_140FFEE20_30*)&((Object_140FFEE20_5*)sub_00000001404ED0E0(&pLocal65, &pLocal64, &pLocal62))->p00;
    g_000000014AFC53EC = g_000000014AFC53E8;
    g_000000014AFC53E8 = nLocal59;
    Object_140FFEE20_33 tLocal66;
    ZoneScoped((Object_14033A3B0*)(&tLocal66), g_0000000145DD0F28, 1);
    void* pLocal67 = g_000000014AFC64B8;
    Object_140FFEE20_34* pLocal68 = (Object_140FFEE20_34*)sub_0000000141028530(pLocal67);
    void* pLocal69 = sub_00000001410299F0(pLocal67);
    for (; pLocal68 != pLocal69; pLocal68 = (Object_140FFEE20_34*)(&pLocal68->n08))
    {
        Object_140FFEE20_36* pLocal70 = (Object_140FFEE20_36*)pLocal68->p00;
        Object_140FFEE20_35* pLocal71 = (Object_140FFEE20_35*)sub_0000000142E707A0((void**)pLocal70);
        sub_0000000142EF3F70((Object_142EF3F70_1*)pLocal71->p00);
        sub_000000014327C2D0((Object_14327C2D0*)(&pLocal70->n18));
    }
    sub_000000014033AAB0(&tLocal66);
    Object_140FFEE20_37 tLocal72;
    ZoneScoped((Object_14033A3B0*)(&tLocal72), g_0000000145DD0F50, 1);
    NewFrame((ThrottledDestroyQueue*)g_000000014AFC53F0);
    sub_000000014033AAB0(&tLocal72);
    sub_000000014101E2A0(&tLocal23);
    sub_00000001403AAEF0(&tLocal21);
    sub_0000000142B7BE00(sub_0000000142B78350());
    int nLocal1 = 1;
    sub_000000014033AAB0(&tLocal2);
    return nLocal1;
}
