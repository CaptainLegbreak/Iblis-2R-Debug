// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143740E50;
struct Object_143743770;
struct Object_143743770_1;
struct Object_143743770_10;
struct Object_143743770_11;
struct Object_143743770_2;
struct Object_143743770_3;
struct Object_143743770_4;
struct Object_143743770_5;
struct Object_143743770_6;
struct Object_143743770_7;
struct Object_143743770_8;
struct Object_143743770_9;
struct Object_143743770_11
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_143743770_10
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_143743770_9
{
    char _unk0x00[0x38];
    unsigned long long n38;                 // 0x38
};
struct Object_143743770_8
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_143743770_7
{
    char _unk0x00[0x50];
    void* p50;                              // 0x50
};
struct Object_143743770_6
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};
struct Object_143743770_5
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_143743770_4
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};
struct Object_143743770_3
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_143743770_2
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};
struct Object_143743770_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_143743770
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_0000000140486430(void*);   // 0x0000000140486430
void* sub_00000001435093F0(void*, void*);   // 0x00000001435093F0
void* sub_000000014373E480(void*, void*);   // 0x000000014373E480
bool sub_0000000143740E50(Object_143740E50*);   // 0x0000000143740E50
void* sub_0000000143742840(void*);   // 0x0000000143742840

// 0x0000000143743770
void* sub_0000000143743770(void* pArg1, long long nArg2)
{
#line 113 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\src\\stream.cpp"
    D2_ASSERT_TEXT(sub_0000000143740E50((Object_143740E50*)sub_0000000143742840(pArg1)), "self().is_attached()");
    long long nLocal1 = (long long)sub_0000000140486430(&((Object_143743770*)sub_0000000143742840(pArg1))->n20);
    unsigned long long nLocal2 = nLocal1 + (long long)sub_000000014039A0F0(&((Object_143743770_1*)sub_0000000143742840(pArg1))->n20);
    long long nLocal3 = 0;
    long long nLocal4 = (long long)sub_00000001435093F0((void*)nArg2, ((Object_143743770_2*)sub_0000000143742840(pArg1))->p40);
    long long* pLocal5 = (long long*)(&((Object_143743770_3*)sub_0000000143742840(pArg1))->n40);
    *pLocal5 -= nLocal4;
    nArg2 -= nLocal4;
    nLocal3 += nLocal4;
    if (!((Object_143743770_4*)sub_0000000143742840(pArg1))->p40)
    {
        void* pLocal6 = sub_0000000140486430(&((Object_143743770_5*)sub_0000000143742840(pArg1))->n20);
        ((Object_143743770_6*)sub_0000000143742840(pArg1))->p38 = pLocal6;
        if (nArg2 != 0)
            nLocal3 += (long long)sub_000000014373E480(((Object_143743770_7*)sub_0000000143742840(pArg1))->p50, (void*)nArg2);
    }
    else
    {
        long long* pLocal7 = (long long*)(&((Object_143743770_8*)sub_0000000143742840(pArg1))->n38);
        *pLocal7 += nLocal4;
        if (((Object_143743770_9*)sub_0000000143742840(pArg1))->n38 > nLocal2)
        {
            long long* pLocal8 = (long long*)(&((Object_143743770_10*)sub_0000000143742840(pArg1))->n38);
            *pLocal8 -= (long long)sub_000000014039A0F0(&((Object_143743770_11*)sub_0000000143742840(pArg1))->n20);
        }
    }
    return (void*)nLocal3;
}
