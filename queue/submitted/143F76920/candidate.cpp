// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001406088E0(D2AssertSite*, const char*, ...);   // 0x00000001406088E0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406088E0(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000140558430(D2AssertSite*, const char*, ...);   // 0x0000000140558430
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140558430(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140558430(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1415B01F0;
struct Object_143F76920;
struct Object_143F76920
{
    char _unk0x00[0x198];
    void* p198;                         // 0x198
    void* p1A0;                         // 0x1A0
    void* p1A8;                         // 0x1A8
};

void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void sub_00000001415B01F0(Object_1415B01F0*);   // 0x00000001415B01F0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x0000000143F76920
void sub_0000000143F76920(Object_143F76920* pArg1)
{
    sub_00000001415B01F0((Object_1415B01F0*)pArg1);
    pArg1->p198 = sub_00000001406994F0(pArg1, (void*)"NameText");
#line 32 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LevelNamePanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->p198, "m_textWidget", "LevelNamePanel requires a NameText child");
    pArg1->p1A0 = sub_00000001406994F0(pArg1, (void*)"DesecratedText");
#line 35 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LevelNamePanel.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_0000000140558430(pArg1->p1A0, "m_desecratedTextWidget", "LevelNamePanel requires a DesecratedText child");
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    pArg1->p1A8 = pLocal1;
}
