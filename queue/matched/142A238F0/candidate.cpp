// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142A238F0;
struct Object_142A238F0_1;
struct Object_142A238F0_1
{
    void* _unk0x00[1];
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
};
struct Object_142A238F0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
    unsigned char n10;                      // 0x10
};

void* sub_0000000142A28BC0(void*, void*, void*);   // 0x0000000142A28BC0
void* sub_0000000142A39120(void*, int, unsigned char);   // 0x0000000142A39120
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142A238F0
void* sub_0000000142A238F0(Object_142A238F0* pArg1)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = sub_0000000142A39120(pLocal1, pArg1->n08, pArg1->n0C);
    void* pLocal3 = &pArg1->n10;
    Object_142A238F0_1 tLocal4;
    sub_0000000142A28BC0(pLocal3, &tLocal4, pLocal2);
#line 169 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsCore\\0.1.3a\\include\\bsCore\\bsObjectPoolChunk.h"
    D2_ASSERT_TEXT(tLocal4.n08 == 1, "result.second == true");
    return pLocal2;
}
