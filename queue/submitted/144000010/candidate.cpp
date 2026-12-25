// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014074A950(D2AssertSite*, const char*, ...);   // 0x000000014074A950
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014074A950(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000140FA4530(D2AssertSite*, const char*, ...);   // 0x0000000140FA4530
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140FA4530(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140FA4530(&site, message); }() && (__debugbreak(), 0))))

bool sub_0000000140D85B10(D2AssertSite*, const char*, ...);   // 0x0000000140D85B10
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140D85B10(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140D85B10(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001406A2A40(D2AssertSite*, const char*, ...);   // 0x00000001406A2A40
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001406A2A40(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406A2A40(&site, message); }() && (__debugbreak(), 0))))

bool sub_000000014040C380(D2AssertSite*, const char*, ...);   // 0x000000014040C380
#define D2_ASSERT_TEXT_MESSAGE_sub_000000014040C380(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014040C380(&site, message); }() && (__debugbreak(), 0))))

bool sub_00000001409F1900(D2AssertSite*, const char*, ...);   // 0x00000001409F1900
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001409F1900(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001409F1900(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1415B16D0;
struct Object_1415DAAE0;
struct Object_144005FC0;
struct sub_00000001415F2B80_Object;
struct Object_144000010;
struct Object_144000010
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
    void* p170;                         // 0x170
    char _unk0x178[0x8];
    void* p180;                         // 0x180
    void* p188;                         // 0x188
    char _unk0x190[0x530];
    int n6C0;                           // 0x6C0
    char _unk0x6C4[0x4B4];
    int nB78;                           // 0xB78
    char _unk0xB7C[0x4B4];
    int n1030;                          // 0x1030
    char _unk0x1034[0x4B4];
    int n14E8;                          // 0x14E8
    char _unk0x14EC[0x4B4];
    int n19A0;                          // 0x19A0
    char _unk0x19A4[0x4B4];
    int n1E58;                          // 0x1E58
    char _unk0x1E5C[0x4B4];
    int n2310;                          // 0x2310
    char _unk0x2314[0x4B4];
    int n27C8;                          // 0x27C8
};

extern void* g_0000000145D873D0;   // 0x0000000145D873D0
extern void* g_0000000145D873D8;   // 0x0000000145D873D8
extern bool g_0000000149C98580;   // 0x0000000149C98580
extern char g_000000014B84D488[];   // 0x000000014B84D488
bool sub_0000000140336690();   // 0x0000000140336690
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void sub_0000000140F4E1F0(void*, void*);   // 0x0000000140F4E1F0
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_0000000144005FC0(Object_144005FC0*);   // 0x0000000144005FC0
bool sub_000000014400D320();   // 0x000000014400D320

// 0x0000000144000010
void sub_0000000144000010(Object_144000010* pArg1)
{
    sub_0000000140F4E1F0(g_0000000145D873D0, g_0000000145D873D8);
    if (!sub_0000000140336690())
    {
        pArg1->p168 = sub_00000001406A2C30(pArg1, (void*)"ToGame");
        sub_00000001415DAAE0((Object_1415DAAE0*)pArg1->p168);
        pArg1->p170 = sub_00000001406A2C30(pArg1, (void*)"UpsellButton");
    }
    pArg1->p180 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"InfoContainer");
    pArg1->p188 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"LoadingScreen");
#line 151 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CharacterCreatePanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->n6C0 > 0, "m_barbarianNamesCount > 0", "Missing barbarian names");
#line 152 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CharacterCreatePanel.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_0000000140FA4530(pArg1->nB78 > 0, "m_amazonNamesCount > 0", "Missing amazon names");
#line 153 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CharacterCreatePanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->n1030 > 0, "m_sorceressNamesCount > 0", "Missing sorceress names");
#line 154 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CharacterCreatePanel.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_0000000140D85B10(pArg1->n14E8 > 0, "m_paladinNamesCount > 0", "Missing paladin names");
#line 155 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CharacterCreatePanel.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_00000001406A2A40(pArg1->n19A0 > 0, "m_necromancerNamesCount > 0", "Missing necromancer names");
#line 156 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CharacterCreatePanel.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_000000014040C380(pArg1->n1E58 > 0, "m_assassinNamesCount > 0", "Missing assassin names");
#line 157 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CharacterCreatePanel.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_00000001409F1900(pArg1->n2310 > 0, "m_druidNamesCount > 0", "Missing druid names");
#line 158 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Launch\\src\\Widgets\\CharacterCreatePanel.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_0000000140D85B10(pArg1->n27C8 > 0, "m_warlockNamesCount > 0", "Missing warlock names");
    if (sub_00000001403975D0(g_000000014B84D488))
    {
        g_0000000149C98580 = sub_000000014400D320();
    }
    sub_0000000144005FC0((Object_144005FC0*)pArg1);
    sub_00000001415B01F0((sub_00000001415F2B80_Object*)pArg1);
}
