// iblis: std:c++17
#include "D2Assert.h"
#define D2_CAPTURES(...) __VA_ARGS__
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

// What a report shows of an object.
struct Reported
{
    char aUnknown00[568];
    char n238;
};

// What a report shows of an object.
struct Reported_1
{
    char aUnknown00[1];
    char n01;
    char aUnknown02[14];
    char n10;
};

// What a report shows of an object.
struct Reported_2
{
    char aUnknown00[8];
    char n08;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.

enum class E8 : unsigned char {};
struct Object_142C97060;
struct Object_142F141D0_1;
struct Object_1430B16E0;
struct Object_1430B1750;
struct Object_1430AEA40;
struct Object_1430AEA40_1;
struct Object_1430AEA40_2;
struct Object_1430AEA40_3;
struct Object_1430AEA40_4;
struct Object_1430AEA40_5;
struct Object_1430AEA40_6;
struct Object_1430AEA40_7;
struct Object_1430AEA40_8;
struct Object_1430AEA40_9;
struct Object_1430AEA40
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x78];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x37];
    unsigned char nD0;                  // 0xD0
};
struct Object_1430AEA40_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_1430AEA40_2
{
    E8 n00;                             // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x6];
    unsigned char n08;                  // 0x08
};
struct Object_1430AEA40_3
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
    void* _unk0x18[2];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[2];
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    void* _unk0x48[2];
    unsigned char n58;                  // 0x58
    unsigned char _unk0x59;
    unsigned short _unk0x5A;
    int _unk0x5C;
    void* _unk0x60[2];
};
struct Object_1430AEA40_4
{
    void* p00;                          // 0x00
};
struct Object_1430AEA40_5
{
    void* _unk0x00[3];
};
struct Object_1430AEA40_6
{
    char _unk0x00[0x2A0];
    unsigned char n2A0;                 // 0x2A0
};
struct Object_1430AEA40_7
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1430AEA40_8
{
    void* p00;                          // 0x00
};
struct Object_1430AEA40_9
{
    char _unk0x00[0x5408];
    unsigned char n5408;                // 0x5408
};

void* sub_0000000142C97060(Object_142C97060*, unsigned char, unsigned char, void*);   // 0x0000000142C97060
void* sub_0000000142F0AD90(void*, void*);   // 0x0000000142F0AD90
int sub_0000000142F112E0(void*, void*);   // 0x0000000142F112E0
void* sub_0000000142F13A50(void*);   // 0x0000000142F13A50
void* sub_0000000142F13AF0(void*);   // 0x0000000142F13AF0
void* sub_0000000142F13B70(void*);   // 0x0000000142F13B70
void* sub_0000000142F13B90(void*);   // 0x0000000142F13B90
void* sub_0000000142F141D0(Object_142F141D0_1*);   // 0x0000000142F141D0
void* sub_0000000142F14280(void*);   // 0x0000000142F14280
void* sub_0000000142F14320(void*);   // 0x0000000142F14320
void* sub_0000000142F14340(void*);   // 0x0000000142F14340
bool sub_00000001430AF810(D2AssertSite*, const char*, const void*, const void*);   // 0x00000001430AF810
// iblis: differs the variables are handed on by their address
bool sub_00000001430AF980(D2AssertSite*, const char*, const void*);   // 0x00000001430AF980
// iblis: differs the variables are handed on by their address
bool sub_00000001430AFCA0(D2AssertSite*, const char*, const void*, const void*, const void*);   // 0x00000001430AFCA0
// iblis: differs the variables are handed on by their address
void* sub_00000001430B16E0(Object_1430B16E0*, Object_1430B16E0*, void*);   // 0x00000001430B16E0
void* sub_00000001430B1750(Object_1430B1750*, Object_1430B1750*, Object_1430AEA40_5);   // 0x00000001430B1750
// iblis: differs a struct is passed by value
void* sub_00000001430B17C0(void*, void*, void*);   // 0x00000001430B17C0
void* sub_00000001430B1B60(void*, void*);   // 0x00000001430B1B60
void* sub_00000001430B1C00(void*, void*);   // 0x00000001430B1C00

// iblis: differs it hands back a struct
int sub_00000001430B2D40(int*);   // 0x00000001430B2D40
    void* p00;

void* sub_00000001430B1CB0(void*, void*, void*, void*);   // 0x00000001430B1CB0

// 0x00000001430AEA40
void sub_00000001430AEA40(Object_1430AEA40* pArg1, void* pArg2, Object_1430AEA40_9* pArg3)
{
#line 23 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_task.cpp"
    BC_ASSERT_HAND(!pArg1->n18, (&c0 = *(const Reported*)pArg1), "cpuDependencyMask == 0", "\"Task is compiling CPU dependencies but was never cleared!\"", sub_00000001430AF980, "Task is compiling CPU dependencies but was never cleared!", &c0.n238);
#line 24 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_task.cpp"
    BC_ASSERT_HAND(!pArg1->n1C, (&c0 = *(const Reported*)pArg1), "fenceDependencyMask == 0", "\"Task is compiling CPU dependencies but was never cleared!\"", sub_00000001430AF980, "Task is compiling CPU dependencies but was never cleared!", &c0.n238);
    void* pLocal1 = &pArg1->nD0;
    Object_1430AEA40_1* pLocal2 = (Object_1430AEA40_1*)sub_0000000142F13B70(pLocal1);
    void* pLocal3 = sub_0000000142F14320(pLocal1);
    Object_1430AEA40_3 tLocal5;
    for (; pLocal2 != pLocal3; pLocal2 = (Object_1430AEA40_1*)(&pLocal2->n18))
    {
        Object_1430AEA40_2* pLocal4 = (Object_1430AEA40_2*)pLocal2;
        if (pLocal4->n00 == (E8)1)
        {
            sub_0000000142C97060((Object_142C97060*)(&tLocal5.n10), 0, pLocal4->n01, &pLocal4->n08);
            void* pLocal6 = ((Object_1430AEA40_4*)sub_00000001430B1C00(&tLocal5, &tLocal5.n10))->p00;
            void* pLocal7 = pLocal6;
            void* pLocal8 = sub_0000000142F141D0((Object_142F141D0_1*)pArg2);
            void* pLocal9 = sub_0000000142F13A50(pArg2);
            void* pLocal10 = sub_00000001430B16E0((Object_1430B16E0*)pLocal9, (Object_1430B16E0*)pLocal8, pLocal7);
#line 41 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_task.cpp"
            BC_ASSERT_HAND(pLocal10 != sub_0000000142F141D0((Object_142F141D0_1*)pArg2), (&c0 = *(const Reported*)pArg1, &c1 = *(const Reported_1*)pLocal4), "writerIter != taskView.end()", "\"Task is trying to consume a resource that no one is providing!\"", sub_00000001430AFCA0, "Task is trying to consume a resource that no one is providing!", &c0.n238, &c1.n01, &c1.n10);
            void* pLocal11 = sub_0000000142F0AD90(sub_0000000142F13A50(pArg2), pLocal10);
            int nLocal12 = sub_0000000142F112E0(pArg3, pLocal11);
            pArg1->n18 |= nLocal12;
        }
        else
        {
            if (pLocal4->n00 == (E8)2)
            {
                sub_0000000142C97060((Object_142C97060*)(&tLocal5.n40), 0, pLocal4->n01, &pLocal4->n08);
                sub_0000000142C97060((Object_142C97060*)(&tLocal5.n28), 1, pLocal4->n01, &pLocal4->n08);
                Object_1430AEA40_6* pLocal13 = (Object_1430AEA40_6*)sub_0000000142F13A50(pArg2);
                while (pLocal13 != sub_0000000142F141D0((Object_142F141D0_1*)pArg2))
                {
                    Object_1430AEA40_5 tFound;
                    *(Object_1430AEA40_5*)(&tLocal5.n58) = *(Object_1430AEA40_5*)sub_00000001430B1CB0(&tFound, pArg1, &tLocal5.n40, &tLocal5.n28);
                    void* pLocal14 = sub_0000000142F141D0((Object_142F141D0_1*)pArg2);
                    pLocal13 = (Object_1430AEA40_6*)sub_00000001430B1750((Object_1430B1750*)pLocal13, (Object_1430B1750*)pLocal14, *(Object_1430AEA40_5*)(&tLocal5.n58));
                    if (pLocal13 != sub_0000000142F141D0((Object_142F141D0_1*)pArg2))
                    {
                        void* pLocal15 = sub_0000000142F0AD90(sub_0000000142F13A50(pArg2), pLocal13);
                        int nLocal16 = sub_0000000142F112E0(pArg3, pLocal15);
                        pArg1->n18 |= nLocal16;
                        pLocal13 = (Object_1430AEA40_6*)(&pLocal13->n2A0);
                    }
                }
            }
        }
    }
    void* pLocal17 = &pArg1->n98;
    Object_1430AEA40_7* pLocal18 = (Object_1430AEA40_7*)sub_0000000142F13AF0(pLocal17);
    void* pLocal19 = sub_0000000142F14280(pLocal17);
    for (; pLocal18 != pLocal19; pLocal18 = (Object_1430AEA40_7*)(&pLocal18->n10))
    {
        void* pLocal20 = pLocal18;
        void* pLocal21 = ((Object_1430AEA40_8*)sub_00000001430B1B60(&tLocal5.n08, pLocal20))->p00;
        void* pLocal22 = pLocal21;
        void* pLocal23 = sub_0000000142F14340(&pArg3->n5408);
        void* pLocal24 = sub_0000000142F13B90(&pArg3->n5408);
        void* pLocal25 = sub_00000001430B17C0(pLocal24, pLocal23, pLocal22);
#line 91 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_task.cpp"
        BC_ASSERT_HAND(pLocal25 != sub_0000000142F14340(&pArg3->n5408), (&c0 = *(const Reported*)pArg1, &c1 = *(const Reported_2*)pLocal20), "fenceIter != owningGraph.m_fences.end()", "\"Task is trying to wait on a fence that does not exist!\"", sub_00000001430AF810, "Task is trying to wait on a fence that does not exist!", &c0.n238, &c1.n08);
        pArg1->n1C |= sub_00000001430B2D40((int*)pLocal25);
    }
}
