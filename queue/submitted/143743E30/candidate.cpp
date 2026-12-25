// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143740E50;
struct Object_143743E30;
struct Object_143743E30_1;
struct Object_143743E30_10;
struct Object_143743E30_2;
struct Object_143743E30_3;
struct Object_143743E30_4;
struct Object_143743E30_5;
struct Object_143743E30_6;
struct Object_143743E30_7;
struct Object_143743E30_8;
struct Object_143743E30_9;
struct Object_143743E30_10
{
    char _unk0x00[0x50];
    Object_143743E30_9* p50;                // 0x50
};
struct Object_143743E30_9
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143743E30_8
{
    char _unk0x00[0x48];
    unsigned long long n48;                 // 0x48
};
struct Object_143743E30_7
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};
struct Object_143743E30_6
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};
struct Object_143743E30_5
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};
struct Object_143743E30_4
{
    char _unk0x00[0x48];
    long long n48;                          // 0x48
};
struct Object_143743E30_3
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_143743E30_2
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};
struct Object_143743E30_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_143743E30
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_0000000140486430(void*);   // 0x0000000140486430
void* sub_0000000140503460(void*, void*);   // 0x0000000140503460
void* sub_00000001409414C0(void*, void*, void*);   // 0x00000001409414C0
void* sub_00000001434D8D30(void*, void*, void*);   // 0x00000001434D8D30
void* sub_00000001435093F0(void*, void*);   // 0x00000001435093F0
void sub_0000000143740C90(void*);   // 0x0000000143740C90
bool sub_0000000143740E50(Object_143740E50*);   // 0x0000000143740E50
void* sub_00000001437428C0(void*);   // 0x00000001437428C0

// 0x0000000143743E30
void* sub_0000000143743E30(void* pArg1, long long nArg2, long long nArg3)
{
#line 183 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\stdext\\10.9\\src\\stream.cpp"
    D2_ASSERT_TEXT(sub_0000000143740E50((Object_143740E50*)sub_00000001437428C0(pArg1)), "self().is_attached()");
    long long nLocal1 = nArg2;
    long long nLocal2 = (long long)sub_0000000140486430(&((Object_143743E30*)sub_00000001437428C0(pArg1))->n20);
    unsigned long long nLocal3 = nLocal2 + (long long)sub_000000014039A0F0(&((Object_143743E30_1*)sub_00000001437428C0(pArg1))->n20);
    long long nLocal4 = 0;
    while ((unsigned long long)nArg3 > 0 && (((Object_143743E30_2*)sub_00000001437428C0(pArg1))->p48 != sub_0000000140486430(&((Object_143743E30_3*)sub_00000001437428C0(pArg1))->n20) || ((Object_143743E30_4*)sub_00000001437428C0(pArg1))->n48 + nArg3 <= nLocal3))
    {
        long long nLocal5 = (long long)sub_00000001435093F0(sub_0000000140503460(((Object_143743E30_5*)sub_00000001437428C0(pArg1))->p48, (void*)nLocal3), (void*)nArg3);
        void* pLocal6 = sub_00000001409414C0((void*)nLocal1, (void*)(nLocal1 + nLocal5), ((Object_143743E30_6*)sub_00000001437428C0(pArg1))->p48);
        ((Object_143743E30_7*)sub_00000001437428C0(pArg1))->p48 = pLocal6;
        nLocal1 += nLocal5;
        nArg3 -= nLocal5;
        nLocal4 += nLocal5;
        if (((Object_143743E30_8*)sub_00000001437428C0(pArg1))->n48 == nLocal3)
            sub_0000000143740C90(pArg1);
    }
    if ((unsigned long long)nArg3 > 0)
        nLocal4 += (long long)sub_00000001434D8D30(&((Object_143743E30_10*)sub_00000001437428C0(pArg1))->p50->n08, (void*)nLocal1, (void*)nArg3);
    return (void*)nLocal4;
}
