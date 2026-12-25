// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1416DF0A0;
struct Object_1416DF4D0;
struct Object_1416D62F0;
struct Object_1416D62F0_1;
struct Object_1416D62F0
{
    char _unk0x00[0x2630];
    int n2630;                          // 0x2630
    int n2634;                          // 0x2634
    char _unk0x2638[0x8];
};
struct Object_1416D62F0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

int sub_00000001416D7820(int);   // 0x00000001416D7820
void sub_00000001416D9200(void*, void*, void*, float, void*);   // 0x00000001416D9200
void* sub_00000001416DF0A0(Object_1416DF0A0*);   // 0x00000001416DF0A0
void sub_00000001416DF4D0(Object_1416DF4D0*);   // 0x00000001416DF4D0

// 0x00000001416D62F0
void sub_00000001416D62F0(void* str, void* style, Object_1416D62F0_1* outMeasurements, float fArg4, void* pArg5)
{
#line 1086 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinTTFont.cpp"
    D2_ASSERT_TEXT(str, "str != nullptr");
#line 1087 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinTTFont.cpp"
    D2_ASSERT_TEXT(style, "style != nullptr");
#line 1088 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinTTFont.cpp"
    D2_ASSERT_TEXT(outMeasurements, "outMeasurements != nullptr");
    Object_1416D62F0 tLocal1;
    sub_00000001416DF0A0((Object_1416DF0A0*)(&tLocal1));
    sub_00000001416D9200(str, style, &tLocal1, fArg4, pArg5);
    outMeasurements->n00 = sub_00000001416D7820(tLocal1.n2630);
    outMeasurements->n04 = sub_00000001416D7820(tLocal1.n2634);
    sub_00000001416DF4D0((Object_1416DF4D0*)(&tLocal1));
}
