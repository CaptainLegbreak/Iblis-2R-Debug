// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1405E4370_1;
struct Object_1405E4370_2;
struct Object_1416ED400;
struct Object_1416ED400_1;
struct Object_1416ED400
{
    char _unk0x00[0xA];
    unsigned char n0A;                  // 0x0A
};
struct Object_1416ED400_1
{
    char _unk0x00[0x10];
    Object_1416ED400* p10;              // 0x10
    char _unk0x18[0x10];
};

extern int g_0000000149A21920;   // 0x0000000149A21920
extern int g_0000000149A21924;   // 0x0000000149A21924
extern char g_000000014ADC9060[];   // 0x000000014ADC9060
int sub_00000001405E4370(Object_1405E4370_1*, Object_1405E4370_2*);   // 0x00000001405E4370
extern "C" unsigned long long strlen(const char*);

// 0x00000001416ED400
int sub_00000001416ED400(void* string)
{
#line 449 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2WinCelFont.cpp"
    D2_ASSERT_TEXT(string, "string != nullptr");
    int nLocal1 = 1;
    unsigned long long nLocal2 = strlen((const char*)string);
    while (nLocal2 > 0)
    {
        int nLocal3 = sub_00000001405E4370((Object_1405E4370_1*)(&string), (Object_1405E4370_2*)(&nLocal2));
        if (nLocal3 == 10)
        {
            ++nLocal1;
        }
    }
    return nLocal1 * ((Object_1416ED400_1*)g_000000014ADC9060)[g_0000000149A21920].p10->n0A * g_0000000149A21924 / 10;
}
