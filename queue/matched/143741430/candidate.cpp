// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143740E50;
struct Object_143741430;
struct Object_143741430_1;
struct Object_143741430_10;
struct Object_143741430_11;
struct Object_143741430_12;
struct Object_143741430_13;
struct Object_143741430_14;
struct Object_143741430_15;
struct Object_143741430_16;
struct Object_143741430_17;
struct Object_143741430_18;
struct Object_143741430_19;
struct Object_143741430_2;
struct Object_143741430_20;
struct Object_143741430_21;
struct Object_143741430_22;
struct Object_143741430_23;
struct Object_143741430_24;
struct Object_143741430_3;
struct Object_143741430_4;
struct Object_143741430_5;
struct Object_143741430_6;
struct Object_143741430_7;
struct Object_143741430_8;
struct Object_143741430_9;
struct Object_143741430_24
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_143741430_23
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_143741430_22
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};
struct Object_143741430_21
{
    char _unk0x00[0x38];
    long long n38;                          // 0x38
};
struct Object_143741430_20
{
    char _unk0x00[0x40];
    long long n40;                          // 0x40
};
struct Object_143741430_19
{
    char _unk0x00[0x38];
    long long n38;                          // 0x38
};
struct Object_143741430_18
{
    char _unk0x00[0x38];
    long long n38;                          // 0x38
};
struct Object_143741430_17
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_143741430_16
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};
struct Object_143741430_15
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_143741430_14
{
    char _unk0x00[0x50];
    void* p50;                              // 0x50
};
struct Object_143741430_13
{
    char _unk0x00[0x38];
    long long n38;                          // 0x38
};
struct Object_143741430_12
{
    char _unk0x00[0x40];
    long long n40;                          // 0x40
};
struct Object_143741430_11
{
    char _unk0x00[0x38];
    long long n38;                          // 0x38
};
struct Object_143741430_10
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_143741430_9
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};
struct Object_143741430_8
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_143741430_7
{
    char _unk0x00[0x40];
    unsigned long long n40;                 // 0x40
};
struct Object_143741430_6
{
    char _unk0x00[0x40];
    long long n40;                          // 0x40
};
struct Object_143741430_5
{
    char _unk0x00[0x38];
    long long n38;                          // 0x38
};
struct Object_143741430_4
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_143741430_3
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_143741430_2
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};
struct Object_143741430_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_143741430
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};

void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_0000000140486430(void*);   // 0x0000000140486430
void* sub_00000001405032F0(void*, void*, void*);   // 0x00000001405032F0
void* sub_00000001434D8970(void*, void*, void*);   // 0x00000001434D8970
void* sub_00000001435093F0(void*, void*);   // 0x00000001435093F0
void* sub_000000014373E430(void*, void*);   // 0x000000014373E430
bool sub_0000000143740E50(Object_143740E50*);   // 0x0000000143740E50
void* sub_0000000143742840(void*);   // 0x0000000143742840

// 0x0000000143741430
void* sub_0000000143741430(void* pArg1, long long nArg2, unsigned long long nArg3)
{
#line 141 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\src\\stream.cpp"
    D2_ASSERT_TEXT(sub_0000000143740E50((Object_143740E50*)sub_0000000143742840(pArg1)), "self().is_attached()");
    if (!((Object_143741430*)sub_0000000143742840(pArg1))->p40)
    {
        void* pLocal1 = sub_0000000140486430(&((Object_143741430_1*)sub_0000000143742840(pArg1))->n20);
        ((Object_143741430_2*)sub_0000000143742840(pArg1))->p38 = pLocal1;
    }
    long long nLocal2 = (long long)sub_0000000140486430(&((Object_143741430_3*)sub_0000000143742840(pArg1))->n20);
    long long nLocal3 = nLocal2 + (long long)sub_000000014039A0F0(&((Object_143741430_4*)sub_0000000143742840(pArg1))->n20);
    Object_143741430_5* pLocal4 = (Object_143741430_5*)sub_0000000143742840(pArg1);
    long long nLocal5 = pLocal4->n38 + ((Object_143741430_6*)sub_0000000143742840(pArg1))->n40;
    if (((Object_143741430_7*)sub_0000000143742840(pArg1))->n40 < nArg3)
    {
        void* pLocal6 = sub_00000001435093F0((void*)nArg3, sub_000000014039A0F0(&((Object_143741430_8*)sub_0000000143742840(pArg1))->n20));
        while (((Object_143741430_9*)sub_0000000143742840(pArg1))->p40 < pLocal6)
        {
            if (nLocal5 == nLocal3)
                nLocal5 = (long long)sub_0000000140486430(&((Object_143741430_10*)sub_0000000143742840(pArg1))->n20);
            Object_143741430_11* pLocal7 = (Object_143741430_11*)sub_0000000143742840(pArg1);
            long long nLocal8 = ((unsigned long long)nLocal3 <= pLocal7->n38 + ((Object_143741430_12*)sub_0000000143742840(pArg1))->n40 ? ((Object_143741430_13*)sub_0000000143742840(pArg1))->n38 : nLocal3) - nLocal5;
            long long nLocal9 = (long long)sub_00000001434D8970(((Object_143741430_14*)sub_0000000143742840(pArg1))->p50, (void*)nLocal5, (void*)nLocal8);
            if (nLocal9 == 0)
                break;
            long long* pLocal10 = (long long*)(&((Object_143741430_15*)sub_0000000143742840(pArg1))->n40);
            *pLocal10 += nLocal9;
            Object_143741430_16* pLocal11 = (Object_143741430_16*)sub_0000000143742840(pArg1);
#line 162 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\src\\stream.cpp"
            D2_ASSERT_TEXT(pLocal11->p40 <= sub_000000014039A0F0(&((Object_143741430_17*)sub_0000000143742840(pArg1))->n20), "self()._buffered_size <= self()._buffer.size()");
            nLocal5 += nLocal9;
        }
    }
    Object_143741430_18* pLocal12 = (Object_143741430_18*)sub_0000000143742840(pArg1);
    long long nLocal13 = (long long)sub_000000014373E430((void*)(((Object_143741430_19*)sub_0000000143742840(pArg1))->n38 + nArg3), (void*)((unsigned long long)nLocal3 < pLocal12->n38 + ((Object_143741430_20*)sub_0000000143742840(pArg1))->n40 ? nLocal3 : nLocal5));
    long long nLocal14 = nLocal13 - ((Object_143741430_21*)sub_0000000143742840(pArg1))->n38;
    long long nLocal15 = (long long)sub_00000001405032F0(((Object_143741430_22*)sub_0000000143742840(pArg1))->p38, (void*)nLocal13, (void*)nArg2);
    nArg3 -= nLocal14;
    if (nLocal13 == nLocal3)
    {
        nLocal13 = (long long)sub_000000014373E430((void*)((long long)sub_0000000140486430(&((Object_143741430_23*)sub_0000000143742840(pArg1))->n20) + nArg3), (void*)nLocal5);
        nLocal15 = (long long)sub_00000001405032F0(sub_0000000140486430(&((Object_143741430_24*)sub_0000000143742840(pArg1))->n20), (void*)nLocal13, (void*)nLocal15);
    }
    return (void*)(nLocal15 - nArg2);
}
