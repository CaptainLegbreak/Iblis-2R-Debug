// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char aUnknown00[568];
    char n238;
};

// What a report shows of an object.
struct Reported_1
{
    char aUnknown00[16];
    char n10;
};

// What a report shows of an object.
struct Reported_2
{
    char aUnknown00[8];
    char n08;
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

bool sub_00000001405831B0(D2AssertSite*, const char*, ...);   // 0x00000001405831B0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001405831B0(&site, message); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2AssertSite;
struct Object_142F04E90;
struct Object_142F051C0_1;
struct Object_142F08D10_1;
struct Object_142F0AF10;
struct Object_142F0B430_1;
struct Object_142F0BC50;
struct Object_142F0BE70;
struct Object_142F141D0_1;
struct Object_142F022E0;
struct Object_142F022E0_1;
struct Object_142F022E0_2;
struct Object_142F022E0_3;
struct Object_142F022E0_4;
struct Object_142F022E0_5;
struct Object_142F022E0_6;
struct Object_142F022E0_7;
struct Object_142F022E0_8;
struct Object_142F022E0_9;
struct Object_142F022E0_10;
struct Object_142F022E0_11;
struct Object_142F022E0_12;
struct Object_142F022E0_13;
struct Object_142F022E0_14;
struct Object_142F022E0_14;
struct Object_142F022E0_16;
struct Object_142F022E0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x53FF];
    void* p5400;                        // 0x5400
    unsigned char n5408;                // 0x5408
    char _unk0x5409[0x427];
    unsigned char n5830;                // 0x5830
    char _unk0x5831[0x427];
    void* p5C58;                        // 0x5C58
    char _unk0x5C60[0x298];
    void* p5EF8;                        // 0x5EF8
    char _unk0x5F00[0x68];
    unsigned char n5F68;                // 0x5F68
    char _unk0x5F69[0x7];
    unsigned char n5F70;                // 0x5F70
    char _unk0x5F71[0x1F];
    unsigned char n5F90;                // 0x5F90
    char _unk0x5F91[0x1F];
    unsigned char n5FB0;                // 0x5FB0
};
struct Object_142F022E0_1
{
    void* _unk0x00[2];
};
struct Object_142F022E0_2
{
    void* p00;                          // 0x00
};
struct Object_142F022E0_3
{
    char _unk0x00[0x2A0];
    unsigned char n2A0;                 // 0x2A0
};
struct Object_142F022E0_4
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short _unk0x02;
    int _unk0x04;
    Object_142F022E0_5* p08;            // 0x08
};
struct Object_142F022E0_5
{
    char _unk0x00[0x58];
    int n58;                            // 0x58
    char _unk0x5C[0x4];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x6F];
    unsigned char nD0;                  // 0xD0
};
struct Object_142F022E0_6
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_142F022E0_7
{
    E8 n00;                             // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x6];
    unsigned char n08;                  // 0x08
};
struct Object_142F022E0_8
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
};
struct Object_142F022E0_9
{
    void* _unk0x00[3];
};
struct Object_142F022E0_10
{
    void* _unk0x00[3];
};
struct Object_142F022E0_11
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142F022E0_12
{
    void* p00;                          // 0x00
};
struct Object_142F022E0_13
{
    char _unk0x00[0x2A0];
    unsigned char n2A0;                 // 0x2A0
};
struct Object_142F022E0_14
{
    void* _unk0x00[2];
};
struct Object_142F022E0_16
{
    unsigned char n00;                  // 0x00
};

void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
void* sub_0000000142C8DC20(void*);   // 0x0000000142C8DC20
void sub_0000000142C9DCA0(void*);   // 0x0000000142C9DCA0
void sub_0000000142F04E90(Object_142F04E90*);   // 0x0000000142F04E90
void sub_0000000142F051C0(Object_142F051C0_1*, Object_142F051C0_1*, void*, void*);   // 0x0000000142F051C0
void sub_0000000142F05400(Object_142F08D10_1*, Object_142F08D10_1*, unsigned char, void*);   // 0x0000000142F05400
bool sub_0000000142F07460(D2AssertSite*, const char*, const void*, const void*);   // 0x0000000142F07460
// iblis: differs the variables are handed on by their address
bool sub_0000000142F07780(D2AssertSite*, const char*, const void*, const void*);   // 0x0000000142F07780
// iblis: differs the variables are handed on by their address
bool sub_0000000142F07AD0(D2AssertSite*, const char*, const void*, const void*, const void*);   // 0x0000000142F07AD0
// iblis: differs the variables are handed on by their address
bool sub_0000000142F07F40(D2AssertSite*, const char*, const void*);   // 0x0000000142F07F40
// iblis: differs the variables are handed on by their address
void sub_0000000142F09480(void*);   // 0x0000000142F09480
void* sub_0000000142F0A8D0(void*, void*);   // 0x0000000142F0A8D0
void* sub_0000000142F0AF10(Object_142F0AF10*, void*, void*, void*);   // 0x0000000142F0AF10
void* sub_0000000142F0B1B0(Object_142F0BE70*, void*, void*, void*);   // 0x0000000142F0B1B0
void* sub_0000000142F0B430(Object_142F0B430_1*, void*, void*, void*);   // 0x0000000142F0B430
void* sub_0000000142F0BC50(Object_142F0BC50*, void*, void*, void*);   // 0x0000000142F0BC50
void* sub_0000000142F0C0C0(void*, void*, void*);   // 0x0000000142F0C0C0
void* sub_0000000142F0D070(void*, void*);   // 0x0000000142F0D070
void* sub_0000000142F0D280(void*, void*);   // 0x0000000142F0D280
void* sub_0000000142F0D630(void*, void*);   // 0x0000000142F0D630
void sub_0000000142F0D950(void*, void*, void*);   // 0x0000000142F0D950
int sub_0000000142F0F230(int);   // 0x0000000142F0F230
int sub_0000000142F0F240(int, int);   // 0x0000000142F0F240
void* sub_0000000142F13A50(void*);   // 0x0000000142F13A50
void* sub_0000000142F13AF0(void*);   // 0x0000000142F13AF0
void* sub_0000000142F13B70(void*);   // 0x0000000142F13B70
void* sub_0000000142F13B90(void*);   // 0x0000000142F13B90
void sub_0000000142F13E70(void*);   // 0x0000000142F13E70
void* sub_0000000142F141D0(Object_142F141D0_1*);   // 0x0000000142F141D0
void* sub_0000000142F14280(void*);   // 0x0000000142F14280
void* sub_0000000142F14320(void*);   // 0x0000000142F14320
void* sub_0000000142F14340(void*);   // 0x0000000142F14340
void* sub_0000000142F15C70(void*);   // 0x0000000142F15C70
void sub_00000001430AEA40(void*, void*, void*);   // 0x00000001430AEA40

extern "C" void __stosb(unsigned char*, unsigned char, unsigned long long);
#pragma intrinsic(__stosb)

struct Frame_142F022E0_1
{
    Object_142F022E0_14 tLocal45;
    Object_142F022E0_9 tLocal23;
    Object_142F022E0_10 tLocal26;
};

// 0x0000000142F022E0
void sub_0000000142F022E0(Object_142F022E0* pArg1)
{
    Frame_142F022E0_1 tFrame1;
#line 136 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph.cpp"
    D2_ASSERT_TEXT_MESSAGE(!pArg1->n5F68, "!m_graphExecuting", "It is not safe to Compile a RenderGraph while it is executing!");
    Object_142F022E0_1 tLocal1;
    sub_0000000142F0D950(&tLocal1, &pArg1->n00, pArg1->p5400);
    sub_0000000142F13E70(&pArg1->n5830);
    void* pLocal3;
    void* pLocal2 = sub_0000000142F0D630(&pLocal3, pArg1);
    void* pLocal5;
    void* pLocal4 = ((Object_142F022E0_2*)sub_0000000142F0A8D0(&pLocal5, &pArg1->n5830))->p00;
    void* pLocal6 = pLocal4;
    void* pLocal7 = pLocal6;
    void* pLocal8 = sub_0000000142F141D0((Object_142F141D0_1*)(&tLocal1));
    void* pLocal9 = sub_0000000142F13A50(&tLocal1);
    sub_0000000142F051C0((Object_142F051C0_1*)pLocal9, (Object_142F051C0_1*)pLocal8, pLocal7, pLocal2);
    void* pLocal10 = &tLocal1;
    Object_142F022E0_3* pLocal11 = (Object_142F022E0_3*)sub_0000000142F13A50(pLocal10);
    void* pLocal12 = sub_0000000142F141D0((Object_142F141D0_1*)pLocal10);
    Object_142F022E0_5* tLocal13_p08;
    unsigned char tLocal13_n00;
    unsigned char tLocal13_n01;
    for (; pLocal11 != pLocal12; pLocal11 = (Object_142F022E0_3*)(&pLocal11->n2A0))
    {
        tLocal13_p08 = (Object_142F022E0_5*)pLocal11;
        unsigned char nLocal14 = sub_0000000142F0F230(sub_0000000142F0F240(tLocal13_p08->n58, 1)) ? true : false;
        unsigned char nLocal15 = sub_0000000142F0F230(sub_0000000142F0F240(tLocal13_p08->n58, 2)) ? true : false;
#line 167 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph.cpp"
        BC_ASSERT_HAND((!nLocal14 || !nLocal15), (&c0 = *(const char*)(&nLocal14), &c1 = *(const char*)(&nLocal15), &c2 = *(const Reported*)tLocal13_p08), "!(isRenderTask && isComputeTask)", "\"RenderGraph does not support a task being both a compute and render task!\"", sub_0000000142F07AD0, "RenderGraph does not support a task being both a compute and render task!", &c0, &c1, &c2.n238);
        void* pLocal16 = &tLocal13_p08->nD0;
        Object_142F022E0_6* pLocal17 = (Object_142F022E0_6*)sub_0000000142F13B70(pLocal16);
        void* pLocal18 = sub_0000000142F14320(pLocal16);
        for (; pLocal17 != pLocal18; pLocal17 = (Object_142F022E0_6*)(&pLocal17->n18))
        {
            Object_142F022E0_7* pLocal19 = (Object_142F022E0_7*)pLocal17;
            if (pLocal19->n00 == E8())
            {
                unsigned char nLocal20 = 0;
                switch (pLocal19->n01)
                {
                    Object_142F022E0_8 tLocal22;
                case 0:
                {
                    void* pLocal21 = &pArg1->n5F70;
                    sub_0000000142F0B430((Object_142F0B430_1*)pLocal21, &tLocal22, &pLocal19->n08, sub_0000000142C8DC20(&tFrame1.tLocal23));
                    sub_0000000142C9DCA0(&tFrame1.tLocal23);
                    nLocal20 = tLocal22.n08;
                    break;
                }
                case 1:
                {
                    void* pLocal24 = &pArg1->n5F90;
                    sub_0000000142F0AF10((Object_142F0AF10*)pLocal24, &tLocal22.n10, &pLocal19->n08, (void*)"");
                    nLocal20 = tLocal22.n18;
                    break;
                }
                case 2:
                {
                    __stosb((unsigned char*)(&tFrame1.tLocal26), 0, 24);
                    void* pLocal25 = &pArg1->n5FB0;
                    sub_0000000142F0B1B0((Object_142F0BE70*)pLocal25, &tLocal22.n20, &pLocal19->n08, &tFrame1.tLocal26);
                    nLocal20 = tLocal22.n28;
                }
                }
#line 200 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph.cpp"
                BC_ASSERT_HAND(nLocal20, (&c0 = *(const Reported*)tLocal13_p08, &c1 = *(const Reported_1*)pLocal19), "unique", "\"RenderGraph does not support multiple writers to a single resource!\"", sub_0000000142F07460, "RenderGraph does not support multiple writers to a single resource!", &c0.n238, &c1.n10);
                if (false)
                {
                    sub_0000000140BBFFF0(&nLocal20);
                }
            }
        }
        void* pLocal27 = &tLocal13_p08->n60;
        Object_142F022E0_11* pLocal28 = (Object_142F022E0_11*)sub_0000000142F13AF0(pLocal27);
        void* pLocal29 = sub_0000000142F14280(pLocal27);
        for (; pLocal28 != pLocal29; pLocal28 = (Object_142F022E0_11*)(&pLocal28->n10))
        {
            void* pLocal30 = pLocal28;
            void* pLocal32;
            void* pLocal31 = ((Object_142F022E0_12*)sub_0000000142F0D280(&pLocal32, pLocal30))->p00;
            void* pLocal33 = pLocal31;
            void* pLocal34 = sub_0000000142F14340(&pArg1->n5408);
            void* pLocal35 = sub_0000000142F13B90(&pArg1->n5408);
            void* pLocal36 = sub_0000000142F0C0C0(pLocal35, pLocal34, pLocal33);
            if (false)
            {
                sub_0000000142F09480(&pLocal36);
            }
#line 214 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph.cpp"
            BC_ASSERT_HAND(pLocal36 == sub_0000000142F14340(&pArg1->n5408), (&c0 = *(const Reported*)tLocal13_p08, &c1 = *(const Reported_2*)pLocal30), "fenceIter == m_fences.end()", "\"RenderGraph does not support multiple tasks signaling a single fence!\"", sub_0000000142F07780, "RenderGraph does not support multiple tasks signaling a single fence!", &c0.n238, &c1.n08);
#line 217 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph.cpp"
            BC_ASSERT_HAND(sub_0000000142F15C70(&pArg1->n5408) < (void*)32, (&c0 = *(const char*)pLocal30), "m_fences.size() < 32", "\"Only 32 simultaneous RenderTask fences are supported - bump sizeof m_fenceFlag to support more!\"", sub_0000000142F07F40, "Only 32 simultaneous RenderTask fences are supported - bump sizeof m_fenceFlag to support more!", &c0);
            void* pLocal37 = &pArg1->n5408;
            void* pLocal38 = pArg1;
            int nLocal39 = (int)(long long)sub_0000000142F15C70(&pArg1->n5408);
            sub_0000000142F0BC50((Object_142F0BC50*)pLocal37, pLocal30, &nLocal39, &pLocal38);
        }
    }
    void* pLocal40 = &tLocal1;
    Object_142F022E0_13* pLocal41 = (Object_142F022E0_13*)sub_0000000142F13A50(pLocal40);
    void* pLocal42 = sub_0000000142F141D0((Object_142F141D0_1*)pLocal40);
    for (; pLocal41 != pLocal42; pLocal41 = (Object_142F022E0_13*)(&pLocal41->n2A0))
    {
        void* pLocal43 = pLocal41;
        void* pLocal44 = pLocal43;
        tFrame1.tLocal45 = *(Object_142F022E0_14*)(&tLocal1);
        sub_00000001430AEA40(pLocal44, &tFrame1.tLocal45, pArg1);
    }
    Object_142F022E0_16 tLocal49 = {};
    void* pLocal47;
    void* pLocal46 = sub_0000000142F0D070(&pLocal47, pArg1);
    unsigned char nLocal48 = tLocal49.n00;
    tLocal13_n00 = nLocal48;
    tLocal13_n01 = tLocal13_n00;
    void* pLocal50 = sub_0000000142F141D0((Object_142F141D0_1*)(&tLocal1));
    void* pLocal51 = sub_0000000142F13A50(&tLocal1);
    sub_0000000142F05400((Object_142F08D10_1*)pLocal51, (Object_142F08D10_1*)pLocal50, tLocal13_n01, pLocal46);
    pArg1->p5C58 = (void*)"Pre Task";
    pArg1->p5EF8 = (void*)"Post Task";
    sub_0000000142F04E90((Object_142F04E90*)pArg1);
}
