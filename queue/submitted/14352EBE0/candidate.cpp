// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14352EBE0;
struct Object_14352EBE0_1;
struct Object_14352EBE0_1
{
    void* _unk0x00[1];
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
};
struct Object_14352EBE0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    long long n10;                          // 0x10
    unsigned char n18;                      // 0x18
};

void* sub_00000001414BFE70(void*, void*);   // 0x00000001414BFE70
void sub_00000001414C3850(void*);   // 0x00000001414C3850
void* sub_000000014352DF50(void*, void*, void*, void*);   // 0x000000014352DF50
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014352F8E0(void*);   // 0x000000014352F8E0
void sub_0000000143530790(void*);   // 0x0000000143530790
void* sub_00000001435315F0(void*);   // 0x00000001435315F0
void* sub_0000000143532C40(void*, void*, void*, void*, void*);   // 0x0000000143532C40
void* sub_0000000143532FE0(void*, void*);   // 0x0000000143532FE0

// 0x000000014352EBE0
void* sub_000000014352EBE0(Object_14352EBE0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1;
    sub_00000001414BFE70(&pLocal1, &pArg1->n08);
    long long nLocal2 = pArg1->n10;
    ++pArg1->n10;
    void* pLocal3;
    sub_0000000143532C40(&pLocal3, pArg1->p00, (void*)nLocal2, pArg3, pArg4);
    Object_14352EBE0_1 tLocal4;
    sub_000000014352DF50(&pArg1->n18, &tLocal4, &nLocal2, &pLocal3);
    if (0)
        sub_000000014352F8E0(&tLocal4);
#line 71 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async.h"
    D2_ASSERT_TEXT(tLocal4.n08, "insert.added");
    sub_0000000143532FE0(sub_00000001435315F0(&pLocal3), pArg2);
    sub_0000000143530790(&pLocal3);
    sub_00000001414C3850(&pLocal1);
    return pArg2;
}
