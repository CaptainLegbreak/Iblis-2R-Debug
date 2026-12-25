// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001406088E0(D2AssertSite*, const char*, ...);   // 0x00000001406088E0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406088E0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_14033A3B0;
struct Object_14157FD20;
struct Object_14157FD20_1;
struct Object_1415666E0;
struct Object_1415666E0_1;
struct Object_1415666E0
{
    void* _unk0x00[2];
};
struct Object_1415666E0_1
{
    void* _unk0x00[2];
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
extern char g_0000000145F95CA8[];   // 0x0000000145F95CA8
extern char g_000000014AADFC88[];   // 0x000000014AADFC88
extern char g_000000014AADFCD8[];   // 0x000000014AADFCD8
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
float sub_000000014060BB40(void*, void*);   // 0x000000014060BB40
void sub_000000014060C040(void*);   // 0x000000014060C040
void* Handle_14068CC20(void*, void*);   // 0x000000014060C2C0
bool sub_00000001406D0AB0(void*, void*);   // 0x00000001406D0AB0
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
bool sub_0000000140D85B10(D2AssertSite*, const char*);   // 0x0000000140D85B10
// iblis: differs the variables are handed on by their address
void sub_00000001415663A0(void*);   // 0x00000001415663A0
void* sub_00000001415727D0(void*, void*, void*);   // 0x00000001415727D0
void* sub_000000014157CAD0(void*);   // 0x000000014157CAD0
void* sub_000000014157D850(void*);   // 0x000000014157D850
void* sub_000000014157FD20(Object_14157FD20_1*, Object_14157FD20*);   // 0x000000014157FD20

// 0x00000001415666E0
void D2SoundSampleDestroy(void* pArg1)
{
    Object_1415666E0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145F95CA8, 1);
#line 459 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundSmp.cpp"
    if (!BC_VERIFY_VALUE_WITH(pArg1 && sub_00000001406D0AB0(pArg1, 0), "hSample != nullptr && *hSample != nullptr", "\"Invalid sound sample!\"", sub_0000000140D85B10, "Invalid sound sample!"))
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    sub_00000001415663A0(pArg1);
    void* pLocal2;
    sub_0000000140A26B90(&pLocal2, g_000000014AADFCD8);
    void* pLocal3 = sub_000000014157D850(g_000000014AADFC88);
    void* pLocal4 = sub_000000014157CAD0(g_000000014AADFC88);
    void* pLocal5 = sub_00000001415727D0(pLocal4, pLocal3, pArg1);
#line 468 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundSmp.cpp"
    D2_ASSERT_TEXT_MESSAGE(pLocal5 != sub_000000014157D850(g_000000014AADFC88), "iter != sgSamples.end()", "Sample did not exist in the global list!");
    sub_000000014157FD20((Object_14157FD20_1*)g_000000014AADFC88, (Object_14157FD20*)pLocal5);
    Object_1415666E0_1 tLocal6;
    sub_000000014060BB40(&tLocal6, 0);
    Handle_14068CC20(pArg1, &tLocal6);
    sub_000000014060C040(&tLocal6);
    ((sub_00000001433997B0_Guard*)(&pLocal2))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
    sub_000000014033AAB0(&tLocal1);
}
