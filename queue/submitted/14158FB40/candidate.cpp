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

bool sub_000000014040C4B0(D2AssertSite*, const char*);   // 0x000000014040C4B0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014040C4B0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_14158FB40;
struct Object_14158FB40;
struct Object_14158FB40
{
    void* _unk0x00[2];
};

bool sub_0000000140558430(D2AssertSite*, const char*);   // 0x0000000140558430
// iblis: differs the variables are handed on by their address
void* sub_0000000140739950(void*);   // 0x0000000140739950
void sub_00000001415F6CB0(void*, void*, void*, void*, void*);   // 0x00000001415F6CB0
extern "C" unsigned long long strlen(const char*);

// 0x000000014158FB40
void sub_000000014158FB40(void* string, void* pArg2, void* pArg3, void* pArg4)
{
#line 1371 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\UISystem.cpp"
    D2_ASSERT_TEXT_MESSAGE(string, "string", "Trying to create a tooltip with a nullptr");
    if (strlen((const char*)string) > 0)
    {
        void* pLocal1 = sub_0000000140739950((void*)"TooltipsPanel");
        if (BC_VERIFY_VALUE_WITH(pLocal1, "tooltipPanel", "\"Trying to add tooltips without a tooltip panel\"", sub_0000000140558430, "Trying to add tooltips without a tooltip panel"))
        {
            Object_14158FB40 tLocal2;
            tLocal2 = *(Object_14158FB40*)pArg2;
            sub_00000001415F6CB0(pLocal1, string, &tLocal2, pArg3, pArg4);
        }
    }
}
