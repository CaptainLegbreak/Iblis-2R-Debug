// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143741BE0;
struct Object_143741BE0_1;
struct Object_143741BE0_10;
struct Object_143741BE0_11;
struct Object_143741BE0_12;
struct Object_143741BE0_13;
struct Object_143741BE0_14;
struct Object_143741BE0_15;
struct Object_143741BE0_16;
struct Object_143741BE0_17;
struct Object_143741BE0_18;
struct Object_143741BE0_19;
struct Object_143741BE0_2;
struct Object_143741BE0_20;
struct Object_143741BE0_3;
struct Object_143741BE0_4;
struct Object_143741BE0_5;
struct Object_143741BE0_6;
struct Object_143741BE0_7;
struct Object_143741BE0_8;
struct Object_143741BE0_9;
struct Object_143741BE0_20
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};
struct Object_143741BE0_19
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_143741BE0_18
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_143741BE0_17
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_143741BE0_16
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_143741BE0_15
{
    char _unk0x00[0x28];
    long long n28;                          // 0x28
};
struct Object_143741BE0_14
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_143741BE0_13
{
    char _unk0x00[0x28];
    long long n28;                          // 0x28
};
struct Object_143741BE0_12
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_143741BE0_11
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_143741BE0_10
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_143741BE0_9
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_143741BE0_8
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_143741BE0_7
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};
struct Object_143741BE0_6
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_143741BE0_5
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_143741BE0_4
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_143741BE0_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_143741BE0_2
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_143741BE0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_143741BE0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_0000000140486430(void*);   // 0x0000000140486430
void* sub_00000001405032F0(void*, void*, void*);   // 0x00000001405032F0
void* sub_00000001434D8970(void*, void*, void*);   // 0x00000001434D8970
void* sub_00000001435093F0(void*, void*);   // 0x00000001435093F0
bool sub_0000000143740DD0(void*);   // 0x0000000143740DD0
void* sub_0000000143742800(void*);   // 0x0000000143742800

// 0x0000000143741BE0
void* sub_0000000143741BE0(void* pArg1, void* pArg2, long long nArg3)
{
#line 75 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\src\\stream.cpp"
    D2_ASSERT_TEXT(sub_0000000143740DD0(sub_0000000143742800(pArg1)), "self().is_attached()");
    void* pLocal1 = pArg2;
    long long nLocal2 = (long long)sub_0000000140486430(&((Object_143741BE0*)sub_0000000143742800(pArg1))->n10) + (long long)sub_000000014039A0F0(&((Object_143741BE0_1*)sub_0000000143742800(pArg1))->n10);
    long long nLocal3 = 0;
    long long nLocal4 = (long long)sub_00000001435093F0((void*)nArg3, ((Object_143741BE0_2*)sub_0000000143742800(pArg1))->p30);
    while ((unsigned long long)nLocal4 > 0 || (unsigned long long)nArg3 > 0 && (unsigned long long)nArg3 < (unsigned long long)sub_000000014039A0F0(&((Object_143741BE0_3*)sub_0000000143742800(pArg1))->n10))
    {
        if (nLocal4 == 0)
        {
            ((Object_143741BE0_4*)sub_0000000143742800(pArg1))->p28 = sub_0000000140486430(&((Object_143741BE0_5*)sub_0000000143742800(pArg1))->n10);
            ((Object_143741BE0_6*)sub_0000000143742800(pArg1))->p30 = sub_00000001434D8970(((Object_143741BE0_7*)sub_0000000143742800(pArg1))->p38, ((Object_143741BE0_8*)sub_0000000143742800(pArg1))->p28, sub_000000014039A0F0(&((Object_143741BE0_9*)sub_0000000143742800(pArg1))->n10));
#line 88 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\src\\stream.cpp"
            D2_ASSERT_TEXT(((Object_143741BE0_10*)sub_0000000143742800(pArg1))->p30 <= sub_000000014039A0F0(&((Object_143741BE0_11*)sub_0000000143742800(pArg1))->n10), "self()._buffered_size <= self()._buffer.size()");
            nLocal4 = (long long)sub_00000001435093F0((void*)nArg3, ((Object_143741BE0_12*)sub_0000000143742800(pArg1))->p30);
            if (nLocal4 == 0)
                break;
        }
        long long nLocal5 = (long long)sub_00000001435093F0((void*)nLocal4, (void*)(nLocal2 - ((Object_143741BE0_13*)sub_0000000143742800(pArg1))->n28));
        pLocal1 = sub_00000001405032F0(((Object_143741BE0_14*)sub_0000000143742800(pArg1))->p28, (void*)(((Object_143741BE0_15*)sub_0000000143742800(pArg1))->n28 + nLocal5), pLocal1);
        nArg3 -= nLocal5;
        nLocal4 -= nLocal5;
        nLocal3 += nLocal5;
        long long* pLocal6 = (long long*)(&((Object_143741BE0_16*)sub_0000000143742800(pArg1))->n30);
        *pLocal6 -= nLocal5;
        long long* pLocal7 = (long long*)(&((Object_143741BE0_17*)sub_0000000143742800(pArg1))->n28);
        *pLocal7 += nLocal5;
        if (*pLocal7 == nLocal2)
            ((Object_143741BE0_18*)sub_0000000143742800(pArg1))->p28 = sub_0000000140486430(&((Object_143741BE0_19*)sub_0000000143742800(pArg1))->n10);
    }
    if ((unsigned long long)nArg3 > 0)
        nLocal3 += (long long)sub_00000001434D8970(((Object_143741BE0_20*)sub_0000000143742800(pArg1))->p38, pLocal1, (void*)nArg3);
    return (void*)nLocal3;
}
