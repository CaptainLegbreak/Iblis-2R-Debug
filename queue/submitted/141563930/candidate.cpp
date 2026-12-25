// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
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

bool sub_0000000140FA4530(D2AssertSite*, const char*, ...);   // 0x0000000140FA4530
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140FA4530(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_14033A3B0;
struct Object_141563930;
struct Object_141563930_1;
struct Object_141563930_2;
struct Object_141563930_3;
struct Object_141563930_4;
struct Object_141563930_5;
struct Object_141563930
{
    void* _unk0x00[2];
};
struct Object_141563930_1
{
    void* p00;                          // 0x00
};
struct Object_141563930_2
{
    void* p00;                          // 0x00
};
struct Object_141563930_3
{
    void* _unk0x00[2];
};
struct Object_141563930_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    int n10;                            // 0x10
};
struct Object_141563930_5
{
    int n00;                            // 0x00
};

extern char g_0000000145F93C58[];   // 0x0000000145F93C58
extern char g_000000014AADF450[];   // 0x000000014AADF450
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014054A7C0(void*);   // 0x000000014054A7C0
void* sub_00000001415648B0(void*, void*, void*);   // 0x00000001415648B0
void* sub_0000000141564AE0(void*, void*);   // 0x0000000141564AE0
void* sub_0000000141565DE0(void*);   // 0x0000000141565DE0
void* sub_0000000141565E50(void*);   // 0x0000000141565E50

namespace D2Sound { namespace FilesystemCallbacks {
// 0x0000000141563930
unsigned char SeekSoundFileSample(Object_141563930_1* pArg1, int nArg2)
{
    Object_141563930 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145F93C58, 1);
#line 329 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundUtil.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->p00, "fileHandle != nullptr", "Invalid file handle!");
    void* pLocal2 = pArg1->p00;
    Object_141563930_3 tLocal4;
    void* pLocal3 = ((Object_141563930_2*)sub_0000000141564AE0(&tLocal4, &pLocal2))->p00;
    void* pLocal5 = pLocal3;
    void* pLocal6 = sub_0000000141565E50(g_000000014AADF450);
    void* pLocal7 = sub_0000000141565DE0(g_000000014AADF450);
    Object_141563930_4* pLocal8 = (Object_141563930_4*)sub_00000001415648B0(pLocal7, pLocal6, pLocal5);
#line 336 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundUtil.cpp"
    if (!BC_VERIFY_VALUE(pLocal8 != sub_0000000141565E50(g_000000014AADF450), "iter != s_retainedHandles.end()"))
    {
        unsigned char nLocal9 = 0;
        sub_000000014033AAB0(&tLocal1);
        return (unsigned char)nLocal9;
    }
    int nLocal10 = (int)(long long)sub_000000014054A7C0(sub_000000014049A420(&pLocal8->n00));
    int nLocal11 = nArg2;
    pLocal8->n10 = ((Object_141563930_5*)sub_0000000140344000(&nLocal11, &nLocal10))->n00;
    unsigned char nLocal12 = 1;
    sub_000000014033AAB0(&tLocal1);
    return (unsigned char)nLocal12;
}
}}
