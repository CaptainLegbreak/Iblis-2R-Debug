// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DataArrayStrc;
struct Object_1419FB7F0;
struct Object_1404939B0;
struct Object_1404939B0
{
    char _unk0x00[0x114];
    int n114;                           // 0x114
};

extern D2DataArrayStrc* gpWeatherParticles;   // 0x0000000149D5B938
void sub_00000001419FB7F0(Object_1419FB7F0*);   // 0x00000001419FB7F0

// 0x00000001404939B0
void sub_00000001404939B0()
{
    sub_00000001419FB7F0((Object_1419FB7F0*)gpWeatherParticles);
#line 357 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Env.cpp"
    D2_ASSERT_TEXT(!((Object_1404939B0*)gpWeatherParticles)->n114, "spParticleData->nTotalCount == 0");
}
