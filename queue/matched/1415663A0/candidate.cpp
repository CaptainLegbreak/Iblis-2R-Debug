// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140D85B10(D2AssertSite*, const char*, ...);   // 0x0000000140D85B10
// BC_VERIFY with a message, used as a condition.
struct VerifySiteMessage
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return sub_0000000140D85B10((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1415663A0;
struct Object_1415663A0_1;
struct Object_141574FE0;
struct Object_1415761F0;
struct Object_1415761F0_1;
struct sub_000000014033A950_Object;
struct Object_1415663A0_1
{
    char _unk0x00[0x10];
};
struct Object_1415663A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x4F];
    unsigned char n70;                      // 0x70
};
struct Object_141574FE0
{
    char _unk0x00[0x4C];
};

extern char g_000000014AADFC70[];   // 0x000000014AADFC70
extern char g_000000014AADFCA0[];   // 0x000000014AADFCA0
extern char g_000000014AADFCE0[];   // 0x000000014AADFCE0
extern char g_000000014AADFCE8[];   // 0x000000014AADFCE8
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_00000001406D0AB0(void*, void*);   // 0x00000001406D0AB0
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
void* sub_000000014156B730(void*);   // 0x000000014156B730
bool sub_000000014156ED60(void*, void*);   // 0x000000014156ED60
bool sub_000000014156EDB0(void*, void*);   // 0x000000014156EDB0
void* sub_0000000141572670(void*, void*);   // 0x0000000141572670
void* sub_0000000141572840(void**, void*, void*, void*);   // 0x0000000141572840
void* sub_00000001415733A0(void*);   // 0x00000001415733A0
bool sub_00000001415733B0(void*, void*, void*);   // 0x00000001415733B0
void* sub_00000001415737D0(void*, void*);   // 0x00000001415737D0
void* sub_0000000141574FE0(Object_141574FE0*);   // 0x0000000141574FE0
void sub_0000000141575D60(void*);   // 0x0000000141575D60
void* sub_00000001415761F0(Object_1415761F0*, Object_1415761F0_1*);   // 0x00000001415761F0
bool sub_0000000141576790(void*, void*);   // 0x0000000141576790
void* sub_000000014157CA10(void*, void*);   // 0x000000014157CA10
void* sub_000000014157D760(void*, void*);   // 0x000000014157D760
void* sub_000000014157DFB0(void*, void*, void*);   // 0x000000014157DFB0

// 0x00000001415663A0
void sub_00000001415663A0(void* pArg1)
{
#line 416 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundSmp.cpp"
    if (!BC_VERIFIED_MESSAGE(sub_00000001406D0AB0(pArg1, nullptr), "hSample != nullptr", "Invalid sound sample!"))
        return;
    Object_1415663A0* pLocal1 = (Object_1415663A0*)sub_000000014156B730(pArg1);
    void* pLocal2;
    sub_0000000140A26B90(&pLocal2, g_000000014AADFCE0);
    void* pLocal3;
    sub_0000000140339D20(&pLocal3, &pLocal1->n00);
    void* pLocal4;
    sub_0000000140339D20(&pLocal4, &pLocal1->n08);
    void* pLocal5;
    void* pLocal6 = *(void**)sub_000000014157D760(g_000000014AADFC70, &pLocal5);
    void* pLocal7;
    void* pLocal8 = *(void**)sub_000000014157CA10(g_000000014AADFC70, &pLocal7);
    void* pLocal9;
    sub_0000000141572840(&pLocal9, pLocal8, pLocal6, pArg1);
    void* pLocal10;
    if (sub_0000000141576790(&pLocal9, sub_000000014157D760(g_000000014AADFC70, &pLocal10)))
    {
        void* pLocal11 = pLocal9;
        void* pLocal12;
        sub_000000014157DFB0(g_000000014AADFC70, &pLocal12, pLocal11);
    }
    if (sub_000000014156EDB0(&pLocal1->n10, nullptr))
    {
        void* pLocal13;
        sub_0000000140A26B90(&pLocal13, g_000000014AADFCE8);
        sub_0000000141572670(g_000000014AADFCA0, sub_00000001415733A0(&pLocal1->n10));
        sub_0000000140A26BD0(&pLocal13);
    }
#line 442 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundSmp.cpp"
    D2_ASSERT_TEXT(sub_000000014156ED60(&pLocal1->n10, nullptr), "sample.audioReference == nullptr");
    Object_1415663A0_1 tLocal14;
    Object_1415663A0_1* pLocal15 = &tLocal14;
    void* pLocal16 = sub_00000001415737D0(pLocal15, pArg1);
    void* pLocal17;
    void* pLocal18 = *(void**)sub_000000014157D760(g_000000014AADFC70, &pLocal17);
    void* pLocal19 = pLocal18;
    void* pLocal20;
    void* pLocal21 = *(void**)sub_000000014157CA10(g_000000014AADFC70, &pLocal20);
    void* pLocal22 = pLocal21;
#line 443 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundSmp.cpp"
    D2_ASSERT_TEXT(sub_00000001415733B0(pLocal22, pLocal19, pLocal16), "blz::none_of(sgCreateRequests.begin(), sgCreateRequests.end(), [=](const auto& r) { return r.sample == hSample; })");
    Object_141574FE0 tLocal23 = {};
    sub_00000001415761F0((Object_1415761F0*)(&pLocal1->n20), (Object_1415761F0_1*)sub_0000000141574FE0(&tLocal23));
    sub_0000000141575D60(&tLocal23);
    sub_00000001403965F0(&pLocal1->n70);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal4));
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal3));
    sub_0000000140A26BD0(&pLocal2);
}
