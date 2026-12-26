// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char aUnknown00[568];
    char n238;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_142F04180_1;
struct Object_142F04410_2;
struct Object_142F044F0_1;
struct Object_142F04770;
struct Object_142F04770_1;
struct RenderGraph;
struct Object_142F10950;
struct Object_142F10950_1;
struct Object_142F10950_2;
struct Object_142F10950_3;
struct Object_142F10950_4;
struct Object_142F10950
{
    unsigned long long n00;             // 0x00
    Object_142F10950_4* volatile p08;            // 0x08
};
struct Object_142F10950_1
{
    long long _unk0x00[84];
};
struct Object_142F10950_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
};
struct Object_142F10950_3
{
    char _unk0x00[0x250];
    unsigned char n250;                 // 0x250
};
struct Object_142F10950_4
{
    char _unk0x00[0x5828];
    unsigned char n5828;                // 0x5828
};

struct Object_142F11320
{
    void sub_0000000142F11320(void*);   // 0x0000000142F11320
    void* _unk0x00[1];
};
void sub_000000014041A880(void*);   // 0x000000014041A880
bool sub_0000000140AEB550(D2AssertSite*, const char*, const void*);   // 0x0000000140AEB550
// iblis: differs the variables are handed on by their address
void StartReadyCPUTasks(Object_142F04180_1*);   // 0x0000000142F04180
unsigned char sub_0000000142F04410(void*, Object_142F04410_2*);   // 0x0000000142F04410
void PrepareContext(RenderGraph*, Object_142F044F0_1*, unsigned char);   // 0x0000000142F044F0
void sub_0000000142F04770(Object_142F04770_1*, Object_142F04770*);   // 0x0000000142F04770
bool sub_0000000142F06E40(D2AssertSite*, const char*, const void*);   // 0x0000000142F06E40
// iblis: differs the variables are handed on by their address
int sub_0000000142F0A9C0(void*, void*, int);   // 0x0000000142F0A9C0
// iblis: differs the result is used here
int sub_0000000142F112E0(void*, void*);   // 0x0000000142F112E0

// 0x0000000142F10950
bool sub_0000000142F10950(Object_142F10950* pArg1, unsigned char nArg2)
{
    Object_142F10950_3* pLocal1 = (Object_142F10950_3*)(&((Object_142F10950_1*)pArg1->p08)[pArg1->n00]);
    void* tLocal2_p08;
    int tLocal2_n00;
    int tLocal2_n04;
    tLocal2_p08 = pArg1->p08;
    tLocal2_n00 = sub_0000000142F112E0(tLocal2_p08, (void*)pArg1->n00);
    void* pLocal3 = pArg1->p08;
    PrepareContext((RenderGraph*)pLocal3, (Object_142F044F0_1*)pLocal1, 1);
    void* pLocal4 = pLocal1;
    ((Object_142F11320*)pLocal4)->sub_0000000142F11320(&pLocal1->n250);
    void* pLocal5 = pArg1->p08;
    sub_0000000142F04770((Object_142F04770_1*)pLocal5, (Object_142F04770*)pLocal1);
    void* pLocal6 = pArg1->p08;
#line 863 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph.cpp"
    BC_ASSERT_HAND(sub_0000000142F04410(pLocal6, (Object_142F04410_2*)pLocal1), (&c0 = *(const Reported*)pLocal1), "CheckContractFulfilled(entry)", "\"Task did not fulfill its declared actions. Did you forget to signal a fence?\"", sub_0000000140AEB550, "Task did not fulfill its declared actions. Did you forget to signal a fence?", &c0.n238);
    tLocal2_n04 = sub_0000000142F0A9C0(&pArg1->p08->n5828, &tLocal2_n00, 3);
#line 866 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph.cpp"
    BC_ASSERT_HAND(!(tLocal2_n04 & tLocal2_n00), (&c0 = *(const Reported*)pLocal1), "!(oldVal & mask)", "\"RenderGraph execution error: task completed twice!\"", sub_0000000142F06E40, "RenderGraph execution error: task completed twice!", &c0.n238);
    if (false)
    {
        sub_000000014041A880(&tLocal2_n04);
    }
    StartReadyCPUTasks((Object_142F04180_1*)pArg1->p08);
    return true;
}
