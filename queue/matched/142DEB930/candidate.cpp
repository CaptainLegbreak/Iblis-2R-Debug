// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char aUnknown00[32];
    char n20;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_142E8A970;
struct Object_142DEB930;
struct Object_142DEB930_1;
struct Object_142DEB930
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    int n20;                            // 0x20
    float f24;                          // 0x24
    unsigned char n28;                  // 0x28
};
struct Object_142DEB930_1
{
    void* p00;                          // 0x00
    float f08;                          // 0x08
};

void* c_str(void*);   // 0x000000014033DC20
void sub_000000014109B230(void*, int);   // 0x000000014109B230
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void* sub_0000000141384770(void*);   // 0x0000000141384770
void* sub_00000001413AE220(void*);   // 0x00000001413AE220
bool sub_0000000142DAC910(D2AssertSite*, const char*, const void*);   // 0x0000000142DAC910
// iblis: differs the variables are handed on by their address
void sub_0000000142DD1400(void*, int);   // 0x0000000142DD1400
void sub_0000000142E8A970(Object_142E8A970*);   // 0x0000000142E8A970
bool sub_0000000142FD8C40(void*);   // 0x0000000142FD8C40
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142DEB930
void sub_0000000142DEB930(Object_142DEB930_1* pArg1, int nArg2, Object_142DEB930* pArg3)
{
    if (!pArg3->n20)
    {
        return;
    }
    if (pArg3->f24 >= 0.0f)
    {
        pArg3->f24 += pArg1->f08;
    }
    if (pArg3->n20 == 1)
    {
        return;
    }
#line 1527 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp"
    BC_ASSERT_HAND(pArg3->n20 == 2, (&c0 = *(const Reported*)pArg3), "vfxComponent.killType == VfxComponent::KillBehavior::SoftKillOneshot", "\"Unrecognized kill type.\"", sub_0000000142DAC910, "Unrecognized kill type.", &c0.n20);
    if (!sub_0000000142FD8C40(pArg3->p00) || pArg3->f24 > 25.0f)
    {
        if (pArg3->f24 > 25.0f)
        {
            LogWrite("Vfx", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp", 0x5FD, "Force stopping instance of: %s", c_str(sub_0000000141119B50(sub_0000000141384770(sub_00000001413AE220(pArg3->p00)))));
        }
        sub_0000000142E8A970((Object_142E8A970*)pArg3);
#line 1537 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp"
        D2_ASSERT_TEXT(!pArg3->p00, "vfxComponent.vfxInstance == nullptr");
        if (pArg3->n28)
        {
            void* pLocal1 = pArg1->p00;
            sub_0000000142DD1400(pLocal1, nArg2);
            return;
        }
        void* pLocal2 = pArg1->p00;
        sub_000000014109B230(pLocal2, nArg2);
    }
}
