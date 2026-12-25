// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143740E50;
struct Object_143742100;
struct Object_143742100_1;
struct Object_143742100_10;
struct Object_143742100_11;
struct Object_143742100_12;
struct Object_143742100_13;
struct Object_143742100_14;
struct Object_143742100_15;
struct Object_143742100_16;
struct Object_143742100_17;
struct Object_143742100_18;
struct Object_143742100_19;
struct Object_143742100_2;
struct Object_143742100_20;
struct Object_143742100_3;
struct Object_143742100_4;
struct Object_143742100_5;
struct Object_143742100_6;
struct Object_143742100_7;
struct Object_143742100_8;
struct Object_143742100_9;
struct Object_143742100_20
{
    char _unk0x00[0x50];
    void* p50;                              // 0x50
};
struct Object_143742100_19
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_143742100_18
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};
struct Object_143742100_17
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_143742100_16
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_143742100_15
{
    char _unk0x00[0x38];
    long long n38;                          // 0x38
};
struct Object_143742100_14
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};
struct Object_143742100_13
{
    char _unk0x00[0x38];
    long long n38;                          // 0x38
};
struct Object_143742100_12
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};
struct Object_143742100_11
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_143742100_10
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};
struct Object_143742100_9
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_143742100_8
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};
struct Object_143742100_7
{
    char _unk0x00[0x50];
    void* p50;                              // 0x50
};
struct Object_143742100_6
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};
struct Object_143742100_5
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_143742100_4
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};
struct Object_143742100_3
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_143742100_2
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};
struct Object_143742100_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_143742100
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_0000000140486430(void*);   // 0x0000000140486430
void* sub_00000001405032F0(void*, void*, void*);   // 0x00000001405032F0
void* sub_00000001434D8970(void*, void*, void*);   // 0x00000001434D8970
void* sub_00000001435093F0(void*, void*);   // 0x00000001435093F0
bool sub_0000000143740E50(Object_143740E50*);   // 0x0000000143740E50
void* sub_0000000143742840(void*);   // 0x0000000143742840

// 0x0000000143742100
void* sub_0000000143742100(void* pArg1, void* pArg2, long long nArg3)
{
#line 75 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\src\\stream.cpp"
    D2_ASSERT_TEXT(sub_0000000143740E50((Object_143740E50*)sub_0000000143742840(pArg1)), "self().is_attached()");
    void* pLocal1 = pArg2;
    long long nLocal2 = (long long)sub_0000000140486430(&((Object_143742100*)sub_0000000143742840(pArg1))->n20) + (long long)sub_000000014039A0F0(&((Object_143742100_1*)sub_0000000143742840(pArg1))->n20);
    long long nLocal3 = 0;
    long long nLocal4 = (long long)sub_00000001435093F0((void*)nArg3, ((Object_143742100_2*)sub_0000000143742840(pArg1))->p40);
    while ((unsigned long long)nLocal4 > 0 || (unsigned long long)nArg3 > 0 && (unsigned long long)nArg3 < (unsigned long long)sub_000000014039A0F0(&((Object_143742100_3*)sub_0000000143742840(pArg1))->n20))
    {
        if (nLocal4 == 0)
        {
            ((Object_143742100_4*)sub_0000000143742840(pArg1))->p38 = sub_0000000140486430(&((Object_143742100_5*)sub_0000000143742840(pArg1))->n20);
            ((Object_143742100_6*)sub_0000000143742840(pArg1))->p40 = sub_00000001434D8970(((Object_143742100_7*)sub_0000000143742840(pArg1))->p50, ((Object_143742100_8*)sub_0000000143742840(pArg1))->p38, sub_000000014039A0F0(&((Object_143742100_9*)sub_0000000143742840(pArg1))->n20));
#line 88 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\src\\stream.cpp"
            D2_ASSERT_TEXT(((Object_143742100_10*)sub_0000000143742840(pArg1))->p40 <= sub_000000014039A0F0(&((Object_143742100_11*)sub_0000000143742840(pArg1))->n20), "self()._buffered_size <= self()._buffer.size()");
            nLocal4 = (long long)sub_00000001435093F0((void*)nArg3, ((Object_143742100_12*)sub_0000000143742840(pArg1))->p40);
            if (nLocal4 == 0)
                break;
        }
        long long nLocal5 = (long long)sub_00000001435093F0((void*)nLocal4, (void*)(nLocal2 - ((Object_143742100_13*)sub_0000000143742840(pArg1))->n38));
        pLocal1 = sub_00000001405032F0(((Object_143742100_14*)sub_0000000143742840(pArg1))->p38, (void*)(((Object_143742100_15*)sub_0000000143742840(pArg1))->n38 + nLocal5), pLocal1);
        nArg3 -= nLocal5;
        nLocal4 -= nLocal5;
        nLocal3 += nLocal5;
        long long* pLocal6 = (long long*)(&((Object_143742100_16*)sub_0000000143742840(pArg1))->n40);
        *pLocal6 -= nLocal5;
        long long* pLocal7 = (long long*)(&((Object_143742100_17*)sub_0000000143742840(pArg1))->n38);
        *pLocal7 += nLocal5;
        if (*pLocal7 == nLocal2)
            ((Object_143742100_18*)sub_0000000143742840(pArg1))->p38 = sub_0000000140486430(&((Object_143742100_19*)sub_0000000143742840(pArg1))->n20);
    }
    if ((unsigned long long)nArg3 > 0)
        nLocal3 += (long long)sub_00000001434D8970(((Object_143742100_20*)sub_0000000143742840(pArg1))->p50, pLocal1, (void*)nArg3);
    return (void*)nLocal3;
}
