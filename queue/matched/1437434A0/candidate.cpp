// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1437434A0;
struct Object_1437434A0_1;
struct Object_1437434A0_10;
struct Object_1437434A0_11;
struct Object_1437434A0_2;
struct Object_1437434A0_3;
struct Object_1437434A0_4;
struct Object_1437434A0_5;
struct Object_1437434A0_6;
struct Object_1437434A0_7;
struct Object_1437434A0_8;
struct Object_1437434A0_9;
struct Object_1437434A0_11
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1437434A0_10
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1437434A0_9
{
    char _unk0x00[0x28];
    unsigned long long n28;                 // 0x28
};
struct Object_1437434A0_8
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1437434A0_7
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};
struct Object_1437434A0_6
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_1437434A0_5
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1437434A0_4
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_1437434A0_3
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1437434A0_2
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_1437434A0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1437434A0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_0000000140486430(void*);   // 0x0000000140486430
void* sub_00000001435093F0(void*, void*);   // 0x00000001435093F0
void* sub_000000014373E480(void*, void*);   // 0x000000014373E480
bool sub_0000000143740DD0(void*);   // 0x0000000143740DD0
void* sub_0000000143742800(void*);   // 0x0000000143742800

// 0x00000001437434A0
void* sub_00000001437434A0(void* pArg1, long long nArg2)
{
#line 113 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\src\\stream.cpp"
    D2_ASSERT_TEXT(sub_0000000143740DD0(sub_0000000143742800(pArg1)), "self().is_attached()");
    long long nLocal1 = (long long)sub_0000000140486430(&((Object_1437434A0*)sub_0000000143742800(pArg1))->n10);
    unsigned long long nLocal2 = nLocal1 + (long long)sub_000000014039A0F0(&((Object_1437434A0_1*)sub_0000000143742800(pArg1))->n10);
    long long nLocal3 = 0;
    long long nLocal4 = (long long)sub_00000001435093F0((void*)nArg2, ((Object_1437434A0_2*)sub_0000000143742800(pArg1))->p30);
    long long* pLocal5 = (long long*)(&((Object_1437434A0_3*)sub_0000000143742800(pArg1))->n30);
    *pLocal5 -= nLocal4;
    nArg2 -= nLocal4;
    nLocal3 += nLocal4;
    if (!((Object_1437434A0_4*)sub_0000000143742800(pArg1))->p30)
    {
        void* pLocal6 = sub_0000000140486430(&((Object_1437434A0_5*)sub_0000000143742800(pArg1))->n10);
        ((Object_1437434A0_6*)sub_0000000143742800(pArg1))->p28 = pLocal6;
        if (nArg2 != 0)
            nLocal3 += (long long)sub_000000014373E480(((Object_1437434A0_7*)sub_0000000143742800(pArg1))->p38, (void*)nArg2);
    }
    else
    {
        long long* pLocal7 = (long long*)(&((Object_1437434A0_8*)sub_0000000143742800(pArg1))->n28);
        *pLocal7 += nLocal4;
        if (((Object_1437434A0_9*)sub_0000000143742800(pArg1))->n28 > nLocal2)
        {
            long long* pLocal8 = (long long*)(&((Object_1437434A0_10*)sub_0000000143742800(pArg1))->n28);
            *pLocal8 -= (long long)sub_000000014039A0F0(&((Object_1437434A0_11*)sub_0000000143742800(pArg1))->n10);
        }
    }
    return (void*)nLocal3;
}
