// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert that hands values to its reporter; the text is given beside the condition.
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct Object_14101E140;
struct Object_1410CC920;
struct Object_1410CC920_1;
struct Object_1410CC920_2;
struct Object_1410CC920_3;
struct Object_1410CC920_4;
struct Object_1410CC920_5;
struct Object_1410CC920_6;
struct Object_1410CC920_7;
struct Object_14112D530;
struct Object_14112D530_1;
struct Object_1410CC920_7
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1410CC920_6
{
    void* _unk0x00[4];
};
struct Object_1410CC920_5
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1410CC920_4
{
    void* _unk0x00[3];
};
struct Object_1410CC920_3
{
    void* _unk0x00[3];
};
struct Object_1410CC920_2
{
    void* _unk0x00[3];
};
struct Object_1410CC920_1
{
    void* _unk0x00[3];
};
struct Object_1410CC920
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};
struct Object_14101E140
{
    void* _unk0x00[2];
};
struct Object_14112D530
{
    void* _unk0x00[2];
};

void sub_000000014101E140(Object_14101E140*);   // 0x000000014101E140
bool sub_00000001410C7670(D2AssertSite*, const char*, void* const&, void* const&, void* const&);   // 0x00000001410C7670
void* sub_00000001410FEB90(void*);   // 0x00000001410FEB90
void* sub_0000000141105A00(void*, void*);   // 0x0000000141105A00
bool sub_000000014110D8C0(void*, void*);   // 0x000000014110D8C0
bool sub_000000014110DB10(void*, void*);   // 0x000000014110DB10
void* sub_000000014110FC30(void*);   // 0x000000014110FC30
void* sub_0000000141119D90(void*);   // 0x0000000141119D90
void* sub_0000000141126DB0(void*);   // 0x0000000141126DB0
void* sub_0000000141127F70(void*, void*);   // 0x0000000141127F70
void* sub_0000000141129420(void*, void*, void*);   // 0x0000000141129420
int sub_000000014112A500(void*);   // 0x000000014112A500
void* sub_000000014112D530(Object_14112D530_1*, Object_14112D530*);   // 0x000000014112D530

// 0x00000001410CC920
bool sub_00000001410CC920(Object_1410CC920* pArg1)
{
    Object_14101E140 tLocal1;
    sub_0000000141105A00(&tLocal1, &pArg1->n08);
    void* pLocal2 = &pArg1->n10;
    Object_1410CC920_1 tLocal3;
    void* pLocal4 = (void*)(unsigned long long)(unsigned int)sub_000000014112A500(sub_00000001410FEB90(&tLocal3));
    Object_1410CC920_2 tLocal5;
    sub_0000000141129420(pLocal2, &tLocal5, &pLocal4);
    void* pLocal6 = sub_0000000141119D90(pArg1);
    Object_1410CC920_3 tLocal7;
    Object_14112D530_1* pLocal8 = (Object_14112D530_1*)sub_00000001410FEB90(&tLocal7);
    Object_14112D530 tLocal9;
    void* pLocal10 = sub_0000000141126DB0(sub_000000014112D530(pLocal8, &tLocal9));
    void* pLocal11 = &pArg1->n10;
    Object_1410CC920_4 tLocal12;
    if (sub_000000014110DB10(&tLocal5, sub_0000000141127F70(pLocal11, &tLocal12)))
    {
        void* pLocal13 = ((Object_1410CC920_5*)sub_000000014110FC30(&tLocal5))->p08;
#line 178 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\include\\D2Entity\\const_registry.h"
        D2_ASSERT_ARGS(pLocal13 == pLocal6, "owner == caller", "\"A thread is trying to read from a pool that is currently acquired for unsafe access!\"", sub_00000001410C7670, "A thread is trying to read from a pool that is currently acquired for unsafe access!", pLocal6, pLocal13, pLocal10);
    }
    void* pLocal14 = &pArg1->n10;
    Object_1410CC920_6 tLocal15;
    bool bLocal16 = sub_000000014110D8C0(&tLocal5, sub_0000000141127F70(pLocal14, &tLocal15)) || ((Object_1410CC920_7*)sub_000000014110FC30(&tLocal5))->p08 == pLocal6;
    sub_000000014101E140(&tLocal1);
    return bLocal16;
}
