// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))


#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssertMessage(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_142F0EDB0;
struct Object_142F0EDB0_1;
struct Object_142F021D0;
struct Object_142F021D0_1;
struct Object_142F021D0
{
    char _unk0x00[0x5400];
    unsigned long long n5400;           // 0x5400
    char _unk0x5408[0xB60];
    unsigned char n5F68;                // 0x5F68
};
struct Object_142F021D0_1
{
    char _unk0x00[0x238];
    void* p238;                         // 0x238
    char _unk0x240[0x60];
};

void* sub_0000000142F0AA90(void*);   // 0x0000000142F0AA90
void* sub_0000000142F0EDB0(Object_142F0EDB0*, Object_142F0EDB0_1*);   // 0x0000000142F0EDB0

struct Object_142F0F510_1;
struct Object_142F0F510_1
{
    char _unk0x00[0x5400];
    unsigned char n5400;                // 0x5400
};
bool sub_0000000142F06FC0(void*, void*, void*, void*);   // 0x0000000142F06FC0
// iblis: differs what a check hands on is known by its address here

// 0x0000000142F021D0
unsigned long long sub_0000000142F021D0(Object_142F021D0* pArg1, void* pArg2, void* pArg3)
{
#line 34 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph.cpp"
    D2_ASSERT_TEXT_MESSAGE(!pArg1->n5F68, "!m_graphExecuting", "It is not safe to add new tasks to a RenderGraph while it is executing!");
#line 35 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph.cpp"
    BC_ASSERT_SAY(pArg1->n5400 < 32, (&c0 = *(Object_142F0F510_1*)pArg1), "m_taskCount < RenderTaskMaxCount", "\"RenderGraph only supports a limited number of tasks!\"", return sub_0000000142F06FC0(&site, (void*)"RenderGraph only supports a limited number of tasks!", &(&c0)->n5400, (void*)" "););
    void* pLocal2 = (void*)pArg1->n5400;
    ++pArg1->n5400;
    unsigned long long nLocal1 = (unsigned long long)pLocal2;
    sub_0000000142F0EDB0((Object_142F0EDB0*)(&((Object_142F021D0_1*)pArg1)[nLocal1]), (Object_142F0EDB0_1*)sub_0000000142F0AA90(pArg3));
    ((Object_142F021D0_1*)pArg1)[nLocal1].p238 = pArg2;
    return nLocal1;
}
