// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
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

struct D2AssertSite;
struct Object_1406A0A40_1;
struct Object_1406A3DD0;
struct Object_1415B00B0;
struct Object_1415B01F0;
struct Object_1415B1300;
struct Object_1415B16D0;
struct Object_14069F9E0;
struct Object_14069F9E0_1;
struct Object_14069F9E0
{
    char _unk0x00[0x170];
    void* p170;                         // 0x170
};
struct Object_14069F9E0_1
{
    long long _unk0x00[3];
};
struct Interface_14069F9E0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(int);
    virtual void vf10(int);
};

extern int g_0000000149E89BA0;   // 0x0000000149E89BA0
bool sub_0000000140341060(D2AssertSite*, const char*);   // 0x0000000140341060
// iblis: differs the variables are handed on by their address
void* sub_0000000140367000(void*);   // 0x0000000140367000
// iblis: differs the result is used here
bool sub_000000014046CA40(D2AssertSite*, const char*);   // 0x000000014046CA40
// iblis: differs the variables are handed on by their address
void sub_00000001406A0A40(Object_1406A0A40_1*);   // 0x00000001406A0A40
void* sub_00000001406A2CF0(void*, void*);   // 0x00000001406A2CF0
int sub_00000001406A2E70(char(&)[0x14], char const*, ...);   // 0x00000001406A2E70
int sub_00000001406A3DD0(Object_1406A3DD0*);   // 0x00000001406A3DD0
void* Base_14064A530(Object_1415B00B0*, void*, void*);   // 0x00000001415B00B0
void sub_00000001415B01F0(Object_1415B01F0*);   // 0x00000001415B01F0
void sub_00000001415B1300(Object_1415B1300*, void*);   // 0x00000001415B1300
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0

// 0x000000014069F9E0
void sub_000000014069F9E0(Object_14069F9E0* pArg1)
{
    g_0000000149E89BA0 = -1;
    pArg1->p170 = sub_00000001406A2CF0(pArg1, (void*)"Tabs");
#line 128 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\WaypointsPanel.cpp"
    if (BC_VERIFY_VALUE_WITH(pArg1->p170, "m_tabBar", "\"No tabs specified for waypoints panel\"", sub_000000014046CA40, "No tabs specified for waypoints panel"))
    {
        int nLocal1 = 0;
        for (; nLocal1 < sub_00000001406A3DD0((Object_1406A3DD0*)pArg1->p170); ++nLocal1)
        {
            Object_14069F9E0_1 tLocal2;
            sub_00000001406A2E70(*(char(*)[0x14])&tLocal2, "Tab%d", nLocal1);
            void* pLocal3 = sub_0000000140367000((void*)136);
            sub_00000001415B1300((Object_1415B1300*)pArg1, pLocal3 ? Base_14064A530((Object_1415B00B0*)pLocal3, &tLocal2, pArg1) : 0);
        }
    }
    void* pLocal4 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"Templates");
#line 140 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\WaypointsPanel.cpp"
    if (BC_VERIFY_VALUE_WITH(pLocal4, "templates", "\"Missing waypoints button templates\"", sub_0000000140341060, "Missing waypoints button templates"))
    {
        ((Interface_14069F9E0*)pLocal4)->vf9(0);
        ((Interface_14069F9E0*)pLocal4)->vf10(0);
        sub_00000001406A0A40((Object_1406A0A40_1*)pArg1);
    }
    sub_00000001415B01F0((Object_1415B01F0*)pArg1);
}
