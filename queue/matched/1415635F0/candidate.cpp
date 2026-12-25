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

bool sub_0000000140516310(D2AssertSite*, const char*, ...);   // 0x0000000140516310
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140516310(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_14033A3B0;
struct Object_1415635F0;
struct Object_1415635F0_1;
struct Object_1415635F0_2;
struct Object_1415635F0
{
    void* _unk0x00[2];
};
struct Object_1415635F0_1
{
    void* p00;                          // 0x00
};
struct Object_1415635F0_2
{
    void* p00;                          // 0x00
};

extern char g_0000000145F93B38[];   // 0x0000000145F93B38
extern char g_000000014AADF450[];   // 0x000000014AADF450
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000141564920(void*, void*, void*);   // 0x0000000141564920
void* sub_0000000141564B10(void*, void*);   // 0x0000000141564B10
void* sub_0000000141565DE0(void*);   // 0x0000000141565DE0
void* sub_0000000141565E50(void*);   // 0x0000000141565E50
void sub_0000000141566140(void*, void*);   // 0x0000000141566140

namespace D2Sound { namespace FilesystemCallbacks {
// 0x00000001415635F0
unsigned char CloseSoundFileSample(Object_1415635F0_1* pArg1)
{
    Object_1415635F0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145F93B38, 1);
#line 277 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundUtil.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->p00, "fileHandle != nullptr", "Attempting to close a handle that is already closed!");
    void* pLocal2 = pArg1->p00;
    void* pLocal4;
    void* pLocal3 = ((Object_1415635F0_2*)sub_0000000141564B10(&pLocal4, &pLocal2))->p00;
    void* pLocal5 = pLocal3;
    void* pLocal6 = sub_0000000141565E50(g_000000014AADF450);
    void* pLocal7 = sub_0000000141565DE0(g_000000014AADF450);
    void* pLocal8 = sub_0000000141564920(pLocal7, pLocal6, pLocal5);
#line 284 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundUtil.cpp"
    if (BC_VERIFY_VALUE_WITH(pLocal8 != sub_0000000141565E50(g_000000014AADF450), "iter != s_retainedHandles.end()", "\"Sound system tried to close a file that wasn't open!\"", sub_0000000140516310, "Sound system tried to close a file that wasn't open!"))
    {
        sub_0000000141566140(g_000000014AADF450, pLocal8);
    }
    unsigned char nLocal9 = 1;
    sub_000000014033AAB0(&tLocal1);
    return (unsigned char)nLocal9;
}
}}
