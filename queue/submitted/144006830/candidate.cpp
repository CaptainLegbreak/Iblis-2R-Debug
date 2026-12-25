// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000141584660(D2AssertSite*, const char*, ...);   // 0x0000000141584660
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000141584660(&site, message); }() && (__debugbreak(), 0))))

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_144006830;
struct Object_144006830
{
    bool sub_0000000144006830();
    char _unk0x00[0x92];
    unsigned char n92;                      // 0x92
    unsigned char n93;                      // 0x93
    unsigned char n94;                      // 0x94
    char _unk0x95[0x93A];
    unsigned char n9CF;                     // 0x9CF
};

bool sub_00000001403F6700();   // 0x00000001403F6700
bool sub_0000000140F63800(void*, void*, void*);   // 0x0000000140F63800
bool sub_0000000144008D70(D2AssertSite*, const char*, unsigned char const&);   // 0x0000000144008D70
bool sub_0000000144008ED0(D2AssertSite*, const char*, unsigned char const&);   // 0x0000000144008ED0
bool sub_0000000144009030(D2AssertSite*, const char*, unsigned char const&);   // 0x0000000144009030
bool sub_0000000144009190(D2AssertSite*, const char*, unsigned char const&);   // 0x0000000144009190

// 0x0000000144006830
bool Object_144006830::sub_0000000144006830()
{
    unsigned char nLocal1 = 3;
    unsigned char nLocal2 = 1;
    if (!sub_0000000140F63800(&this->n9CF, &nLocal2, &nLocal1))
    {
#line 989 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CharacterCreatePanel.cpp"
        D2_ASSERT_ARGS(0, "false", "\"Invalid game version\"", sub_0000000144008D70, "Invalid game version", this->n9CF);
        return false;
    }
    if (this->n94)
    {
        if (Byte(this->n9CF) != Byte(3))
        {
#line 999 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CharacterCreatePanel.cpp"
            D2_ASSERT_ARGS(0, "false", "\"Invalid game version for warlock\"", sub_0000000144009030, "Invalid game version for warlock", this->n9CF);
            return false;
        }
        if (!sub_00000001403F6700())
        {
#line 1007 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CharacterCreatePanel.cpp"
            D2_ASSERT_MESSAGE(false, "Missing entitlement for warlock");
            return false;
        }
    }
    if (this->n93 && Byte(this->n9CF) == Byte(1))
    {
#line 1017 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CharacterCreatePanel.cpp"
        D2_ASSERT_ARGS(0, "false", "\"Invalid game version for assassin\"", sub_0000000144009190, "Invalid game version for assassin", this->n9CF);
        return false;
    }
    if (this->n92 && Byte(this->n9CF) == Byte(1))
    {
#line 1027 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CharacterCreatePanel.cpp"
        D2_ASSERT_ARGS(0, "false", "\"Invalid game version for druid\"", sub_0000000144008ED0, "Invalid game version for druid", this->n9CF);
        return false;
    }
    return true;
}
