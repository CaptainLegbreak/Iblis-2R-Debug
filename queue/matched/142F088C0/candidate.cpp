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

// What a report shows of an object.
struct Reported_1
{
    char aUnknown00[568];
    char n238;
    char aUnknown239[15];
    char n248;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct sub_0000000142E707A0_Record;
struct Object_142F088C0;
struct Object_142F088C0_1;
struct Object_142F088C0_2;
struct Object_142F088C0_3;
struct Object_142F088C0_4;
struct Object_142F088C0_5;
struct Object_142F088C0_6;

struct Object_142F088C0
{
    char _unk0x00[0x240];
    char n240;                          // 0x240
    char _unk0x241[0x7];
    void* p248;                          // 0x248
};
struct Object_142F088C0_1
{
    Object_142F088C0* p00;              // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    Object_142F088C0_6* p18;            // 0x18
};
struct Object_142F088C0_3
{
    void* _unk0x00[84];
};
struct Object_142F088C0_2
{
    Object_142F088C0_3 a00[1];
};
struct Object_142F088C0_4
{
    char _unk0x00[0x248];
    void* p248;                          // 0x248
};
struct Object_142F088C0_5
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    void* p28;                          // 0x28
};
struct Object_142F088C0_6
{
    void* p00;                          // 0x00
};
struct Interface_142F088C0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, void*);
    virtual void vf3();
    virtual void vf4(void*, void*);
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(void*);
};
struct Interface_142F088C0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*, void*);
};

void* sub_000000014101F9C0(void*);   // 0x000000014101F9C0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
bool sub_0000000142F072C0(D2AssertSite*, const char*, const void*, const void*, const void*);   // 0x0000000142F072C0
// iblis: differs the variables are handed on by their address
void* sub_0000000142F11230(void*);   // 0x0000000142F11230
void sub_0000000143148A40(void*, void*);   // 0x0000000143148A40

// 0x0000000142F088C0
void sub_0000000142F088C0(Object_142F088C0_1* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    if (pArg1->p00->n240 >= 0)
    {
        Object_142F088C0_4* pLocal1 = (Object_142F088C0_4*)(&((Object_142F088C0_2*)pArg1->p08)->a00[(long long)pArg1->p00->n240]);
#line 725 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph.cpp"
        BC_ASSERT_HAND((long long)pLocal1->p248 >= 0, (&c0 = *(const Reported*)pArg1->p00, &c1 = *(const Reported_1*)pLocal1), "dependency.desc.computeFenceSignaledRevision >= 0", "\"Task is trying to wait for a compute fence signal that is invalid!\"", sub_0000000142F072C0, "Task is trying to wait for a compute fence signal that is invalid!", &c0.n238, &c1.n238, &c1.n248);
        ((Interface_142F088C0*)pArg3)->vf4(((Object_142F088C0_5*)sub_0000000142B782F0())->p28, pLocal1->p248);
    }
    if (pArg1->p18->p00)
    {
        void* pLocal2 = pArg1->p18->p00;
        void* pLocal3;
        sub_0000000143148A40(pLocal2, &pLocal3);
        ((Interface_142F088C0*)pArg3)->vf8(sub_0000000142F11230(pArg1->p18->p00));
        pArg1->p18->p00 = 0;
    }
    void* pLocal4;
    sub_0000000143148A40(pArg2, &pLocal4);
    ((Interface_142F088C0*)pArg3)->vf8(sub_0000000142F11230(pArg2));
    if ((long long)pArg1->p00->p248 >= 0)
    {
        void* pLocal5 = sub_000000014101F9C0(&((Object_142F088C0_5*)sub_0000000142B782F0())->n20);
        pArg1->p00->p248 = pLocal5;
        ((Interface_142F088C0*)pArg3)->vf2(((Object_142F088C0_5*)sub_0000000142B782F0())->p28, pArg1->p00->p248);
        void* pLocal6 = ((Object_142F088C0_5*)sub_0000000142B782F0())->p18;
        ((Interface_142F088C0_1*)pLocal6)->vf4(((Object_142F088C0_5*)sub_0000000142B782F0())->p28, pArg1->p00->p248);
    }
}
