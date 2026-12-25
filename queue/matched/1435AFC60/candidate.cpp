// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1435AFC60;
struct Object_1435AFC60_1;
struct Object_1435AFC60_2;
struct Object_1435AFC60_2
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    long long n08;                          // 0x08
    void* p10;                              // 0x10
};
struct Object_1435AFC60_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1435AFC60
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void sub_00000001435B0090(void*, void*, void*, unsigned char);   // 0x00000001435B0090
void* sub_00000001435B0EC0(void*, void*);   // 0x00000001435B0EC0

// 0x00000001435AFC60
unsigned char sub_00000001435AFC60(Object_1435AFC60_1* pArg1, void* pArg2, long long nArg3, int nArg4)
{
#line 468 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\container\\memory_container.cpp"
    D2_ASSERT_TEXT((unsigned long long)nArg3 <= -1, "offset <= uint64(size_t(-1))");
#line 469 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\container\\memory_container.cpp"
    D2_ASSERT_TEXT(nArg3 + (unsigned long long)(unsigned int)nArg4 <= -1, "(offset + size) <= uint64(size_t(-1))");
    Object_1435AFC60* pLocal1 = (Object_1435AFC60*)sub_00000001435B0EC0(&pArg1->n08, pArg2);
    if (!pLocal1)
        return 0;
    Object_1435AFC60_2* pLocal2 = (Object_1435AFC60_2*)(&pLocal1->n10);
    if (nArg4 == 0)
        return 0;
    if (nArg3 + (unsigned long long)(unsigned int)nArg4 > (unsigned long long)pLocal2->n00)
        return 3;
    sub_00000001403361E0((void*)(pLocal2->n08 + nArg3), (void*)(unsigned long long)(unsigned int)nArg4);
    sub_00000001435B0090(pLocal2->p10, (void*)nArg3, (void*)(nArg3 + (unsigned long long)(unsigned int)nArg4), 0);
    return 0;
}
