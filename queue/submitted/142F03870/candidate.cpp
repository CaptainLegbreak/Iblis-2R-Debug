// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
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

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140516440(D2AssertSite*, const char*, ...);   // 0x0000000140516440
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140516440(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_142C9FEB0;
struct Object_142F04180_1;
struct Object_142F044F0_1;
struct Object_142F04770;
struct Object_142F04770_1;
struct Object_142F0E510;
struct Object_142F11250;
struct Object_142F141D0_1;
struct RenderGraph;
struct sub_0000000142E707A0_Record;
struct Object_142F03870;
struct Object_142F03870_1;
struct Object_142F03870_2;
struct Object_142F03870_3;
struct Object_142F03870_4;
struct Object_142F03870_5;
struct Object_142F03870_6;
struct Object_142F03870_7;
struct Object_142F03870_8;
struct Object_142F03870_9;
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_142F03870
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_142F03870_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x53FF];
    void* p5400;                        // 0x5400
    char _unk0x5408[0x41C];
    unsigned char n5824;                // 0x5824
    char _unk0x5825[0x3];
    unsigned char n5828;                // 0x5828
    char _unk0x5829[0x7];
    unsigned char n5830;                // 0x5830
    char _unk0x5831[0x1EF];
    unsigned char n5A20;                // 0x5A20
    char _unk0x5A21[0x24F];
    void* p5C70;                        // 0x5C70
    char _unk0x5C78[0x48];
    unsigned char n5CC0;                // 0x5CC0
};
struct Object_142F03870_2
{
    void* _unk0x00[2];
};
struct Object_142F03870_3
{
    long long _unk0x00[38];
};
struct Object_142F03870_4
{
    long long _unk0x00[84];
};
struct Object_142F03870_5
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_142F03870_6
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x29F];
};
struct Object_142F03870_7
{
    long long _unk0x00[2];
};
struct Object_142F03870_8
{
    long long _unk0x00[2];
};
struct Object_142F03870_9
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Interface_142F03870
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*);
};
struct Interface_142F03870_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*);
    virtual void vf4();
    virtual void vf5(void*);
    virtual void vf6(void*);
};
struct Interface_142F03870_2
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
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42(void*, Temp);
};

extern void* g_0000000147B107D8;   // 0x0000000147B107D8
bool sub_0000000141714A30(D2AssertSite*, const char*, const void*);   // 0x0000000141714A30
// iblis: differs the variables are handed on by their address
int sub_0000000142B359B0(void*, int);   // 0x0000000142B359B0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_0000000142C9FEB0(Object_142C9FEB0*);   // 0x0000000142C9FEB0
void StartReadyCPUTasks(Object_142F04180_1*);   // 0x0000000142F04180
void PrepareContext(RenderGraph*, Object_142F044F0_1*, unsigned char);   // 0x0000000142F044F0
void sub_0000000142F04770(Object_142F04770_1*, Object_142F04770*);   // 0x0000000142F04770
void sub_0000000142F04820(void*, void*, void*, Object_142F03870_8);   // 0x0000000142F04820
// iblis: differs a struct is passed by value
void* sub_0000000142F06740(void*, void*);   // 0x0000000142F06740
void* sub_0000000142F0AD90(void*, void*);   // 0x0000000142F0AD90
void sub_0000000142F0D950(void*, void*, void*);   // 0x0000000142F0D950
void sub_0000000142F0DAE0(void*);   // 0x0000000142F0DAE0
void* sub_0000000142F0E510(Object_142F0E510*);   // 0x0000000142F0E510
void sub_0000000142F0E650(void*);   // 0x0000000142F0E650
int sub_0000000142F11250(Object_142F11250*);   // 0x0000000142F11250
int sub_0000000142F112E0(void*, void*);   // 0x0000000142F112E0
void* sub_0000000142F13A50(void*);   // 0x0000000142F13A50
void* sub_0000000142F13BD0(void*);   // 0x0000000142F13BD0
void* sub_0000000142F141D0(Object_142F141D0_1*);   // 0x0000000142F141D0
void* sub_0000000142F14380(void*);   // 0x0000000142F14380
void sub_0000000142F155A0(void*, void*);   // 0x0000000142F155A0

// 0x0000000142F03870
void sub_0000000142F03870(Object_142F03870_1* pArg1, Object_142F03870* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    int nLocal1 = 0;
    int nLocal2 = sub_0000000142F11250((Object_142F11250*)pArg1);
    void* callerTask = pArg2->p28;
#line 516 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph.cpp"
    D2_ASSERT_TEXT_MESSAGE(callerTask, "callerTask != nullptr", "BlockSubmitResume was called with an invalid currentFrame!");
    Object_142F03870_2 tLocal4;
    sub_0000000142F0D950(&tLocal4, &pArg1->n00, pArg1->p5400);
    if (callerTask >= sub_0000000142F13A50(&tLocal4) && callerTask < sub_0000000142F141D0((Object_142F141D0_1*)(&tLocal4)))
    {
        void* pLocal5 = callerTask;
        void* pLocal6 = sub_0000000142F13A50(&tLocal4);
        void* pLocal7 = sub_0000000142F0AD90(pLocal6, pLocal5);
        nLocal1 = sub_0000000142F112E0(pArg1, pLocal7);
    }
    else
    {
        if (callerTask == &pArg1->n5A20)
        {
            nLocal1 = -1;
        }
        else
        {
            if (callerTask == &pArg1->n5CC0)
            {
                nLocal1 = ~nLocal2;
            }
            else
            {
#line 539 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph.cpp"
                BC_ASSERT_HAND(false, (&c0 = *(Reported* const*)(&callerTask)), "false", "\"BlockForReadbackRequest was called with an invalid RenderTask!\"", sub_0000000141714A30, "BlockForReadbackRequest was called with an invalid RenderTask!", &c0->n238);
                return;
            }
        }
    }
    while (true)
    {
        StartReadyCPUTasks((Object_142F04180_1*)pArg1);
        int nLocal8 = ~sub_0000000142B359B0(&pArg1->n5824, 2) & nLocal2 & ~nLocal1;
        if (sub_0000000142B359B0(&pArg1->n5828, 2) == nLocal8)
        {
            break;
        }
    }
    Object_142F03870_3 tLocal9;
    sub_0000000142F0DAE0(&tLocal9);
    Object_142F03870_4 tLocal10;
    sub_0000000142F0E510((Object_142F0E510*)(&tLocal10));
    void* pLocal11 = &tLocal10;
    sub_0000000142F155A0(&tLocal9, &pLocal11);
    if (pArg1->p5C70)
    {
        void* pLocal12 = &pArg1->n5A20;
        sub_0000000142F155A0(&tLocal9, &pLocal12);
        sub_0000000142F04770((Object_142F04770_1*)pArg1, (Object_142F04770*)(&pArg1->n5A20));
    }
    void* pLocal13 = &pArg1->n5830;
    Object_142F03870_5* pLocal14 = (Object_142F03870_5*)sub_0000000142F13BD0(pLocal13);
    void* pLocal15 = sub_0000000142F14380(pLocal13);
    for (; pLocal14 != pLocal15; pLocal14 = (Object_142F03870_5*)(&pLocal14->n08))
    {
        unsigned long long nLocal16 = (unsigned long long)pLocal14->p00;
        void* pLocal17 = &((Object_142F03870_6*)pArg1)[nLocal16].n00;
        bool nLocal18 = pLocal17 == callerTask;
        int nLocal19 = sub_0000000142F112E0(pArg1, (void*)nLocal16);
        if (nLocal18 || sub_0000000142B359B0(&pArg1->n5828, 2) & nLocal19)
        {
            void* pLocal20 = &((Object_142F03870_6*)pArg1)[nLocal16].n00;
            sub_0000000142F155A0(&tLocal9, &pLocal20);
        }
    }
    if (callerTask == &pArg1->n5CC0)
    {
        void* pLocal21 = &pArg1->n5CC0;
        sub_0000000142F155A0(&tLocal9, &pLocal21);
        sub_0000000142F04770((Object_142F04770_1*)pArg1, (Object_142F04770*)(&pArg1->n5CC0));
    }
    sub_0000000142F04770((Object_142F04770_1*)pArg1, (Object_142F04770*)callerTask);
    Object_142F03870_7 tLocal23;
    void* pLocal22 = &tLocal23;
    sub_0000000142F04820(pArg1, pArg3, pArg4, *(Object_142F03870_8*)sub_0000000142F06740(pLocal22, &tLocal9));
    sub_0000000142C9FEB0((Object_142C9FEB0*)(&tLocal10));
    sub_0000000142F0E650(&tLocal9);
    if (pArg4)
    {
        void* pLocal24;
        ((Interface_142F03870*)pArg4)->vf5(&pLocal24);
    }
    ((Interface_142F03870_1*)pArg3)->vf3(pArg5);
    void* pLocal25;
    ((Interface_142F03870_1*)pArg3)->vf5(&pLocal25);
    void* pLocal26;
    ((Interface_142F03870_1*)pArg3)->vf6(&pLocal26);
    void* pLocal27 = ((Object_142F03870_9*)sub_0000000142B782F0())->p10;
    ((Interface_142F03870_2*)pLocal27)->vf42(pArg5, Temp{ g_0000000147B107D8 });
    PrepareContext((RenderGraph*)pArg1, (Object_142F044F0_1*)callerTask, 1);
}
