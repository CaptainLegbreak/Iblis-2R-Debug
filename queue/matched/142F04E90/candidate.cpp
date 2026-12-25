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
struct Object_140343FA0;
struct Object_140343FA0_1;
struct Object_142F10590;
struct Object_142F04E90;
struct Object_142F04E90_1;
struct Object_142F04E90_2;
struct Object_142F04E90_3;
struct Object_142F04E90_4;
struct Object_142F04E90_5;
struct Object_142F04E90_6;
struct Object_142F04E90_7;
struct Object_142F04E90_8;
struct Object_142F04E90
{
    char _unk0x00[0x5830];
    unsigned char n5830;                // 0x5830
};
struct Object_142F04E90_1
{
    unsigned long long n00;             // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_142F04E90_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x247];
    void* p248;                         // 0x248
    char _unk0x250[0x50];
};
struct Object_142F04E90_3
{
};
struct Object_142F04E90_4
{
    long long _unk0x00[2];
};
struct Object_142F04E90_5
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x21F];
    char n240;                          // 0x240
};
struct Object_142F04E90_6
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_142F04E90_7
{
    void* p00;                          // 0x00
};
struct Object_142F04E90_8
{
    void* p00;                          // 0x00
};

struct Static_1404AAC00
{
    ~Static_1404AAC00();   // 0x00000001404B6510
    void* _unk0x00[1];
};
extern unsigned char g_0000000147B0F9C9;   // 0x0000000147B0F9C9
void* sub_0000000140343FA0(Object_140343FA0*, Object_140343FA0_1*);   // 0x0000000140343FA0
void* sub_00000001404B67A0(void*);   // 0x00000001404B67A0
void sub_00000001405FE470(void*, void*);   // 0x00000001405FE470
bool sub_00000001406011D0(void*);   // 0x00000001406011D0
void* sub_00000001407279C0(void*, unsigned char);   // 0x00000001407279C0
void* sub_0000000140C14C10(void*, void*, void*);   // 0x0000000140C14C10
bool sub_0000000142F075F0(D2AssertSite*, const char*, const void*, const void*);   // 0x0000000142F075F0
// iblis: differs the variables are handed on by their address
void* sub_0000000142F0ADD0(void*, void*);   // 0x0000000142F0ADD0
unsigned char sub_0000000142F0C7B0(void*);   // 0x0000000142F0C7B0
void* sub_0000000142F0EFF0(void*, void*);   // 0x0000000142F0EFF0
int sub_0000000142F10590(void*, Object_142F10590*);   // 0x0000000142F10590
void* sub_0000000142F13BD0(void*);   // 0x0000000142F13BD0
void* sub_0000000142F14380(void*);   // 0x0000000142F14380

// 0x0000000142F04E90
void sub_0000000142F04E90(Object_142F04E90* pArg1)
{
    Object_142F04E90_3 tLocal4 = {};
    Object_142F04E90_1* pLocal1 = (Object_142F04E90_1*)sub_0000000142F13BD0(&pArg1->n5830);
    for (; pLocal1 != sub_0000000142F14380(&pArg1->n5830); pLocal1 = (Object_142F04E90_1*)(&pLocal1->n08))
    {
        Object_142F04E90_5* pLocal2 = (Object_142F04E90_5*)(&((Object_142F04E90_2*)pArg1)[pLocal1->n00].n00);
        int nLocal3 = sub_0000000142F10590(&tLocal4, (Object_142F10590*)pLocal2);
        if (nLocal3 == 2)
        {
            continue;
        }
        Object_142F04E90_4 tLocal5;
        sub_00000001407279C0(&tLocal5, g_0000000147B0F9C9);
        void* pLocal6 = &pLocal2->n20;
        Object_142F04E90_6* pLocal7 = (Object_142F04E90_6*)sub_0000000142F13BD0(pLocal6);
        void* pLocal8 = sub_0000000142F14380(pLocal6);
        for (; pLocal7 != pLocal8; pLocal7 = (Object_142F04E90_6*)(&pLocal7->n08))
        {
            unsigned long long nLocal9 = (unsigned long long)pLocal7->p00;
            void* pLocal10 = &((Object_142F04E90_2*)pArg1)[nLocal9].n00;
            if (sub_0000000142F10590(&tLocal4, (Object_142F10590*)pLocal10) == nLocal3)
            {
                continue;
            }
            void* pLocal11 = sub_0000000142F14380(&pArg1->n5830);
            void* pLocal12 = sub_0000000142F13BD0(&pArg1->n5830);
            void* pLocal13 = sub_0000000140C14C10(pLocal12, pLocal11, &nLocal9);
#line 360 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\render_graph.cpp"
            BC_ASSERT_HAND(pLocal13 < pLocal1, (&c0 = *(const Reported*)pLocal10, &c1 = *(const Reported*)pLocal2), "submitIter < taskIndexIter", "\"GPU dependency is being submitted AFTER the task that depends on it!\"", sub_0000000142F075F0, "GPU dependency is being submitted AFTER the task that depends on it!", &c0.n238, &c1.n238);
            void* pLocal14 = sub_0000000142F0ADD0(sub_0000000142F13BD0(&pArg1->n5830), pLocal13);
            void* pLocal15 = !sub_00000001406011D0(&tLocal5) ? (void*)(&pLocal14) : (void*)sub_0000000140343FA0((Object_140343FA0*)sub_00000001404B67A0(&tLocal5), (Object_140343FA0_1*)(&pLocal14));
            sub_00000001405FE470(&tLocal5, pLocal15);
        }
        if (sub_00000001406011D0(&tLocal5))
        {
            void* pLocal16 = &pArg1->n5830;
            pLocal2->n240 = (char)sub_0000000142F0C7B0(((Object_142F04E90_7*)sub_0000000142F0EFF0(pLocal16, ((Object_142F04E90_8*)sub_00000001404B67A0(&tLocal5))->p00))->p00);
            ((Object_142F04E90_2*)pArg1)[(long long)pLocal2->n240].p248 = 0;
        }
        ((Static_1404AAC00*)(&tLocal5))->Static_1404AAC00::~Static_1404AAC00();
    }
}
