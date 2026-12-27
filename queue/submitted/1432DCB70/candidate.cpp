// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14101D360;
struct Object_1432DCB70;
struct Object_1432DCB70_1;
struct Object_1432DCB70_2;
struct Object_1432DCB70_3;
struct Object_1432DCB70_4;
struct Object_1432DCB70_4
{
    char _unk0x00[0x1B4];
    unsigned int n1B4;                      // 0x1B4
};
struct Object_1432DCB70_3
{
    char _unk0x00[0x20];
    long long n20;                          // 0x20
};
struct Object_1432DCB70_2
{
    Object_1432DCB70_3* p00;                // 0x00
    long long n08;                          // 0x08
};
struct Object_1432DCB70_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1432DCB70
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_00000001432DE520(void*);   // 0x00000001432DE520
void* sub_00000001432E5400(void*);   // 0x00000001432E5400
void sub_00000001432E6660(void*);   // 0x00000001432E6660
namespace pmPackedBufferDesc {
void Pack(void*, void*);   // 0x00000001432E9860
// iblis: differs the types here are placeholders, and the code is the same
}

// 0x00000001432DCB70
void* sub_00000001432DCB70(Object_1432DCB70_1* pArg1, Object_14101D360* pArg2, Object_1432DCB70_2* pArg3, void* pArg4, void* pArg5, Object_1432DCB70** pArg6)
{
    if (0)
        sub_00000001432E6660(&pArg5);
    Object_1432DCB70* pLocal1 = (Object_1432DCB70*)sub_00000001432E5400(pArg1->p10);
    pmPackedBufferDesc::Pack(&pLocal1->n18, pArg4);
    pLocal1->n20 = 1;
#line 303 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\null\\null_backend.cpp"
    D2_ASSERT_TEXT(pArg3->p00 || ((Object_1432DCB70_4*)sub_00000001432DE520(pArg1))->n1B4 >> 2 & 1, "address.heap != nullptr || GetCaps().uma");
    Object_1432DCB70_3* pLocal2 = pArg3->p00;
    pLocal1->n10 = pLocal2 ? pLocal2->n20 + pArg3->n08 : pArg3->n08;
    *pArg6 = pLocal1;
    sub_000000014101D360(pArg2, 0);
    return pArg2;
}
