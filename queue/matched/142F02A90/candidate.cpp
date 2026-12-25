// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

// A check whose report gets a message and the variables it speaks of.
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140727580(D2AssertSite*, const char*, ...);   // 0x0000000140727580
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140727580(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_142F141D0_1;
struct Object_142F02A90;
struct Object_142F02A90_1;
struct Object_142F02A90_2;
struct Object_142F02A90_3;
struct Object_142F02A90_4;
struct Object_142F02A90_5;
struct Object_142F02A90_6;
struct Object_142F02A90_7;
struct Object_142F02A90
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x53FF];
    void* p5400;                        // 0x5400
    char _unk0x5408[0x428];
    unsigned char n5830;                // 0x5830
    char _unk0x5831[0x737];
    unsigned char n5F68;                // 0x5F68
};
struct Object_142F02A90_1
{
    void* _unk0x00[2];
};
struct Object_142F02A90_2
{
    char _unk0x00[0x2A0];
    unsigned char n2A0;                 // 0x2A0
};
struct Object_142F02A90_3
{
    char _unk0x00[0x240];
    unsigned char n240;                 // 0x240
    char _unk0x241[0x7];
    void* p248;                         // 0x248
};
struct Object_142F02A90_4
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_142F02A90_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x57];
    int n58;                            // 0x58
    char _unk0x5C[0x1DC];
    void* p238;                         // 0x238
    char _unk0x240[0x60];
};
struct Object_142F02A90_6
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x217];
    void* p238;                         // 0x238
};
struct Object_142F02A90_7
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

void* sub_0000000140C14C10(void*, void*, void*);   // 0x0000000140C14C10
bool sub_00000001415A9E00(D2AssertSite*, const char*, const void*);   // 0x00000001415A9E00
// iblis: differs the variables are handed on by their address
void sub_0000000142CF5460(void*, void*);   // 0x0000000142CF5460
void sub_0000000142F04E90(void*);   // 0x0000000142F04E90
bool sub_0000000142F07920(D2AssertSite*, const char*, const void*, const void*, const void*);   // 0x0000000142F07920
// iblis: differs the variables are handed on by their address
void sub_0000000142F0D950(void*, void*, void*);   // 0x0000000142F0D950
int sub_0000000142F0F230(int);   // 0x0000000142F0F230
int sub_0000000142F0F240(int, int);   // 0x0000000142F0F240
int sub_0000000142F11040(int, int);   // 0x0000000142F11040
void* sub_0000000142F13A50(void*);   // 0x0000000142F13A50
void* sub_0000000142F13BD0(void*);   // 0x0000000142F13BD0
void* sub_0000000142F13C10(void*);   // 0x0000000142F13C10
void sub_0000000142F13E70(void*);   // 0x0000000142F13E70
void* sub_0000000142F141D0(Object_142F141D0_1*);   // 0x0000000142F141D0
void* sub_0000000142F14380(void*);   // 0x0000000142F14380
void* sub_0000000142F143E0(void*);   // 0x0000000142F143E0
void* sub_0000000142F15C90(void*);   // 0x0000000142F15C90

// 0x0000000142F02A90
void sub_0000000142F02A90(Object_142F02A90* pArg1, void* pArg2)
{
#line 264 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph.cpp"
    D2_ASSERT_TEXT_MESSAGE(!pArg1->n5F68, "!m_graphExecuting", "It is not safe to change the submission order of a RenderGraph while it is executing!");
    sub_0000000142F13E70(&pArg1->n5830);
    Object_142F02A90_1 tLocal1;
    sub_0000000142F0D950(&tLocal1, &pArg1->n00, pArg1->p5400);
    void* pLocal2 = &tLocal1;
    Object_142F02A90_2* pLocal3 = (Object_142F02A90_2*)sub_0000000142F13A50(pLocal2);
    void* pLocal4 = sub_0000000142F141D0((Object_142F141D0_1*)pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_142F02A90_2*)(&pLocal3->n2A0))
    {
        Object_142F02A90_3* pLocal5 = (Object_142F02A90_3*)pLocal3;
        pLocal5->n240 = 255;
        pLocal5->p248 = (void*)0xFFFFFFFFFFFFFFFFULL;
    }
    Object_142F02A90_4* pLocal6 = (Object_142F02A90_4*)sub_0000000142F13C10(pArg2);
    for (; pLocal6 != sub_0000000142F143E0(pArg2); pLocal6 = (Object_142F02A90_4*)(&pLocal6->n08))
    {
        unsigned long long nLocal7 = (unsigned long long)pLocal6->p00;
        void* pLocal8 = &pArg1->n5830;
        sub_0000000142CF5460(pLocal8, &nLocal7);
        Object_142F02A90_6* pLocal9 = (Object_142F02A90_6*)(&((Object_142F02A90_5*)pArg1)[nLocal7].n00);
        void* pLocal10 = &pLocal9->n20;
        Object_142F02A90_7* pLocal11 = (Object_142F02A90_7*)sub_0000000142F13BD0(pLocal10);
        void* pLocal12 = sub_0000000142F14380(pLocal10);
        for (; pLocal11 != pLocal12; pLocal11 = (Object_142F02A90_7*)(&pLocal11->n08))
        {
            unsigned long long nLocal13 = (unsigned long long)pLocal11->p00;
            bool nLocal14 = sub_0000000140C14C10(sub_0000000142F13BD0(&pArg1->n5830), sub_0000000142F14380(&pArg1->n5830), &nLocal13) != sub_0000000142F14380(&pArg1->n5830);
            if (!nLocal14)
            {
                void* pLocal15 = pLocal9->p238;
                unsigned long long nLocal16 = (unsigned long long)((char*)sub_0000000142F15C90(&pArg1->n5830) - 1);
                void* pLocal17 = ((Object_142F02A90_5*)pArg1)[nLocal13].p238;
#line 295 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph.cpp"
                BC_ASSERT_WITH(nLocal14, "found", "\"Task was placed before one of its dependencies in the submission order!\"", sub_0000000142F07920, "Task was placed before one of its dependencies in the submission order!", &pLocal15, &nLocal16, &pLocal17);
            }
        }
    }
    unsigned long long nLocal18 = 0;
    for (; (void*)nLocal18 < pArg1->p5400; ++nLocal18)
    {
        int nLocal19 = sub_0000000142F11040(1, 2);
        int nLocal20 = ((Object_142F02A90_5*)pArg1)[nLocal18].n58;
        if (sub_0000000142F0F230(sub_0000000142F0F240(nLocal20, nLocal19)))
        {
            bool nLocal21 = sub_0000000140C14C10(sub_0000000142F13BD0(&pArg1->n5830), sub_0000000142F14380(&pArg1->n5830), &nLocal18) != sub_0000000142F14380(&pArg1->n5830);
            if (!nLocal21)
            {
                void* pLocal22 = ((Object_142F02A90_5*)pArg1)[nLocal18].p238;
#line 311 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph.cpp"
                BC_ASSERT_WITH(nLocal21, "found", "\"Task requested a command list but was not included in the submission order!\"", sub_00000001415A9E00, "Task requested a command list but was not included in the submission order!", &pLocal22);
            }
        }
    }
    sub_0000000142F04E90(pArg1);
}
